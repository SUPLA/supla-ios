/*
 Copyright (C) AC SOFTWARE SP. Z O.O.

 This program is free software; you can redistribute it and/or
 modify it under the terms of the GNU General Public License
 as published by the Free Software Foundation; either version 2
 of the License, or (at your option) any later version.

 This program is distributed in the hope that it will be useful,
 but WITHOUT ANY WARRANTY; without even the implied warranty of
 MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 GNU General Public License for more details.

 You should have received a copy of the GNU General Public License
 along with this program; if not, write to the Free Software
 Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.
 */

import Foundation
import RxRelay
import RxSwift

private let OUTER_RADIUS = CGFloat(136)
private let CONTROL_STROKE_WIDTH: CGFloat = 16

final class ThermostatControlView: UIView {
    private let desiredSize = CGFloat(280)
    private let setpointRadius = CGFloat(128)
    private let innerShadow = UIColor(red: 209 / 255.0, green: 209 / 255.0, blue: 209 / 255.0, alpha: 1)
    
    override var intrinsicContentSize: CGSize {
        CGSize(width: desiredSize, height: desiredSize)
    }
    
    var setpointPositionEvents: Observable<SetpointEvent> { positionRelay.asObservable() }
    
    var setpointHeatPercentage: CGFloat? {
        get { setpointHeat }
        set {
            setpointHeat = newValue.flatMap { $0.isFinite ? $0.limit() : nil }
            setpointHeatPoint.isHidden = setpointHeat == nil
            setNeedsDisplay()
        }
    }
    
    var setpointCoolPercentage: CGFloat? {
        get { setpointCool }
        set {
            setpointCool = newValue.flatMap { $0.isFinite ? $0.limit() : nil }
            setpointCoolPoint.isHidden = setpointCool == nil
            updateSetpointRange()
            setNeedsDisplay()
        }
    }
    
    var temperaturePercentage: CGFloat? {
        get { temperature }
        set {
            temperature = newValue.flatMap { $0.isFinite ? $0.limit() : nil } ?? 0
            currentTemperaturePoint.isHidden = newValue?.isFinite != true
            updateSetpointRange()
            setNeedsDisplay()
        }
    }
    
    var minTemperatureText: String? {
        get { minTemperatureView.text }
        set { minTemperatureView.text = newValue }
    }
    
    var maxTemperatureText: String? {
        get { maxTemperatureView.text }
        set { maxTemperatureView.text = newValue }
    }
    
    var minMaxHidden: Bool {
        get { minTemperatureView.isHidden && maxTemperatureView.isHidden }
        set {
            minTemperatureView.isHidden = newValue
            maxTemperatureView.isHidden = newValue
        }
    }
    
    var setpointText: String? {
        get { setpointTemperatureView.text }
        set {
            if let value = newValue {
                if (value.count > 5) {
                    setpointTemperatureView.font = .thermostatControlSmallTemperature
                } else {
                    setpointTemperatureView.font = .thermostatControlBigTemperature
                }
            }
            setpointTemperatureView.text = newValue
        }
    }
    
    var greyOutSetpoins: Bool {
        get { false }
        set {
            setpointHeatPoint.greyOut = newValue
            setpointCoolPoint.greyOut = newValue
        }
    }
    
    var setpointToDrag: SetpointType? = nil

    var setpointInteractionEnabled = true {
        didSet {
            if !setpointInteractionEnabled {
                isDragging = false
                activeSetpointToDrag = nil
            }
        }
    }
    
    var operationalMode: ThermostatOperationalMode = .offline {
        didSet {
            traitCollection.performAsCurrent {
                temperatureCircleShape.operationalMode = operationalMode
            }
            indicatorHeatingShape.isHidden = !operationalMode.isHeating
            indicatorCoolingShape.isHidden = !operationalMode.isCooling
            currentPowerLabel.isHidden = !operationalMode.isHeating && !operationalMode.isCooling || currentPower == nil
            
            if (oldValue.isHeating && !operationalMode.isHeating) {
                indicatorHeatingShape.removeAllAnimations()
            } else if (operationalMode.isHeating && !oldValue.isHeating) {
                indicatorHeatingShape.add(blinkingAnimation, forKey: "heat blinking")
            }
            if (oldValue.isCooling && !operationalMode.isCooling) {
                indicatorCoolingShape.removeAllAnimations()
            } else if (operationalMode.isCooling && !oldValue.isCooling) {
                indicatorCoolingShape.add(blinkingAnimation, forKey: "cool blinking")
            }
            
            setNeedsLayout()
        }
    }
    
    var currentPower: Int? = nil {
        didSet {
            if let currentPower {
                temperatureCircleShape.currentPower = currentPower
                currentPowerLabel.isHidden = !operationalMode.isHeating && !operationalMode.isCooling
                currentPowerLabel.text = "\(currentPower)%"
            } else {
                currentPowerLabel.isHidden = true
            }
            
            setNeedsLayout()
        }
    }
    
    private var setpointHeat: CGFloat? = 0
    private var setpointCool: CGFloat? = 0
    private var temperature: CGFloat = 0.2
    private var isDragging: Bool = false
    private var activeSetpointToDrag: SetpointType? = nil
    private var positionRelay: PublishRelay<SetpointEvent> = PublishRelay()
    
    private lazy var temperatureCircleShape: TemperatureCircleLayer = .init()
    
    private lazy var controlCircleShape: ControlCircleLayer = ControlCircleLayer()
    
    private lazy var controlCircleInnerTopShadowShape: CAShapeLayer = ControlCircleInnerTopShadow()
    
    private lazy var controlCircleInnerBottomShadow: CAShapeLayer = ControlCircleInnerBottomShadow()
    
    // MARK: Setpoint
    
    private var setpointHeatPoint = SetpointLayers(type: .heat)
    private var setpointCoolPoint = SetpointLayers(type: .cool)
    
    // MARK: Current temperature point
    
    private var currentTemperaturePoint = GreenPointLayers()
    
    // MARK: Indicators
    
    private lazy var indicatorHeatingShape: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.bounds = CGRect(x: 0, y: 0, width: 22, height: 22)
        layer.contents = UIImage.iconHeating?.cgImage
        layer.contentsGravity = .resizeAspectFill
        return layer
    }()
    
    private lazy var indicatorCoolingShape: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.bounds = CGRect(x: 0, y: 0, width: 22, height: 22)
        layer.contents = UIImage.iconCooling?.cgImage
        layer.contentsGravity = .resizeAspectFill
        return layer
    }()
    
    private lazy var minTemperatureView: UILabel = {
        let label = UILabel()
        label.font = .bodyMedium
        label.textColor = .onBackground
        return label
    }()
    
    private lazy var maxTemperatureView: UILabel = {
        let label = UILabel()
        label.font = .bodyMedium
        label.textColor = .onBackground
        return label
    }()
    
    private lazy var currentPowerLabel: UILabel = {
        let label = UILabel()
        label.font = .bodyMedium
        label.textColor = .onBackground
        return label
    }()
    
    private lazy var setpointTemperatureView: UILabel = {
        let label = UILabel()
        label.translatesAutoresizingMaskIntoConstraints = false
        label.font = .thermostatControlBigTemperature
        label.textColor = .onBackground
        return label
    }()
    
    // MARK: Animations
    
    private lazy var blinkingAnimation: CABasicAnimation = {
        let animation = CABasicAnimation(keyPath: "opacity")
        animation.fromValue = 1.0
        animation.toValue = 0.2
        animation.duration = 0.8
        animation.autoreverses = true
        animation.repeatCount = .infinity
        return animation
    }()
    
    // MARK: Functions
    
    override init(frame: CGRect) {
        super.init(frame: frame)
        setupView()
    }
    
    required init?(coder aDecoder: NSCoder) {
        super.init(coder: aDecoder)
        setupView()
    }

    override func didMoveToWindow() {
        super.didMoveToWindow()

        if window != nil {
            updateDialColors()
        }
    }

    override func traitCollectionDidChange(_ previousTraitCollection: UITraitCollection?) {
        super.traitCollectionDidChange(previousTraitCollection)

        if window != nil,
           traitCollection.hasDifferentColorAppearance(comparedTo: previousTraitCollection) {
            updateDialColors()
        }
    }
    
    override func layoutSubviews() {
        temperatureCircleShape.frame = bounds
        controlCircleShape.frame = bounds
        controlCircleInnerTopShadowShape.frame = bounds
        controlCircleInnerBottomShadow.frame = bounds
        currentTemperaturePoint.frame = bounds
        setpointHeatPoint.frame = bounds
        setpointCoolPoint.frame = bounds
        minTemperatureView.frame = CGRect(
            x: frame.width / 2 - 120,
            y: frame.height * 0.75 - 6,
            width: minTemperatureView.intrinsicContentSize.width,
            height: minTemperatureView.intrinsicContentSize.height
        )
        maxTemperatureView.frame = CGRect(
            x: frame.width / 2 + 90,
            y: frame.height * 0.75 - 6,
            width: maxTemperatureView.intrinsicContentSize.width,
            height: maxTemperatureView.intrinsicContentSize.height
        )
        
        let correction: CGFloat = (operationalMode.isCooling || operationalMode.isHeating) && currentPower != nil ? 75 : 55
        indicatorHeatingShape.position = CGPoint(x: frame.width / 2, y: frame.height / 2 - correction)
        indicatorCoolingShape.position = CGPoint(x: frame.width / 2, y: frame.height / 2 + correction)
        
        let textCorrection: CGFloat = operationalMode.isHeating ? -45 : 45
        currentPowerLabel.frame = CGRect(
            x: CGFloat(frame.width / 2 - currentPowerLabel.intrinsicContentSize.width / 2),
            y: CGFloat(frame.height / 2 - currentPowerLabel.intrinsicContentSize.height / 2) + textCorrection,
            width: currentPowerLabel.intrinsicContentSize.width,
            height: currentPowerLabel.intrinsicContentSize.height
        )
    }
    
    override func draw(_ rect: CGRect) {
        drawSetpoint()
        drawTemperature()
    }
    
    override func touchesBegan(_ touches: Set<UITouch>, with event: UIEvent?) {
        isDragging = false
        activeSetpointToDrag = nil
        guard let point = event?.allTouches?.first?.location(in: self) else { return }
        guard setpointInteractionEnabled else {
            isDragging = false
            activeSetpointToDrag = nil
            return
        }
        
        let centerX = frame.width / 2
        let centerY = frame.height / 2
        
        let distance = sqrt(pow(centerX - point.x, 2) + pow(centerY - point.y, 2))
        let tolerance: CGFloat = 24
        
        if (abs(distance - setpointRadius) < tolerance) {
            isDragging = true
        }
        
        if point.inside(point: setpointHeatPoint.position) {
            activeSetpointToDrag = .heat
        } else if point.inside(point: setpointCoolPoint.position) {
            activeSetpointToDrag = .cool
        } else {
            activeSetpointToDrag = setpointToDrag
        }
        
        if (isDragging) {
            moveActiveSetpointTo(point: point)
        }
    }
    
    override func touchesMoved(_ touches: Set<UITouch>, with event: UIEvent?) {
        if let point = event?.allTouches?.first?.location(in: self), isDragging {
            moveActiveSetpointTo(point: point)
        }
    }
    
    override func touchesEnded(_ touches: Set<UITouch>, with event: UIEvent?) {
        positionRelay.accept(.finished)
        isDragging = false
        activeSetpointToDrag = nil
    }
    
    override func touchesCancelled(_ touches: Set<UITouch>, with event: UIEvent?) {
        positionRelay.accept(.finished)
        isDragging = false
        activeSetpointToDrag = nil
    }
    
    private func updateDialColors() {
        let traits = traitCollection
        let surface = UIColor.surface.resolvedColor(with: traits).cgColor
        let background = UIColor.background.resolvedColor(with: traits).cgColor

        temperatureCircleShape.fillColor = surface
        controlCircleShape.fillColor = surface
        controlCircleInnerBottomShadow.fillColor = background
    }

    private func setupView() {
        layer.addSublayer(controlCircleShape)
        layer.addSublayer(controlCircleInnerBottomShadow)
        layer.addSublayer(temperatureCircleShape)
        layer.addSublayer(controlCircleInnerTopShadowShape)
        layer.addSublayer(setpointHeatPoint)
        layer.addSublayer(setpointCoolPoint)
        layer.addSublayer(currentTemperaturePoint)
        layer.addSublayer(indicatorHeatingShape)
        layer.addSublayer(indicatorCoolingShape)
        
        addSubview(minTemperatureView)
        addSubview(maxTemperatureView)
        addSubview(setpointTemperatureView)
        addSubview(currentPowerLabel)
        
        NSLayoutConstraint.activate([
            setpointTemperatureView.centerXAnchor.constraint(equalTo: centerXAnchor),
            setpointTemperatureView.centerYAnchor.constraint(equalTo: centerYAnchor)
        ])
    }
    
    private func moveActiveSetpointTo(point: CGPoint) {
        guard setpointInteractionEnabled,
              let position = ThermostatControlGeometry.alignToCircle(
                point: point,
                center: CGPoint(x: frame.width / 2, y: frame.height / 2)
              )
        else { return }

        switch (activeSetpointToDrag) {
        case .heat:
            positionRelay.accept(.mooving(setpointType: .heat, position: position))
        case .cool:
            positionRelay.accept(.mooving(setpointType: .cool, position: position))
        default: break
        }
    }
    
    private func drawSetpoint() {
        if let setpointHeat = setpointHeat {
            let alpha = (setpointHeat * 4 / 3 * .pi) + (5 / 6.0 * .pi)
            let x = setpointRadius * cos(alpha) + frame.width / 2
            let y = setpointRadius * sin(alpha) + frame.height / 2
            
            setpointHeatPoint.move(to: CGPoint(x: x, y: y))
        } else {
            setpointHeatPoint.isHidden = true
        }
        
        if let setpointCool = setpointCool {
            let alpha = (setpointCool * 4 / 3 * .pi) + (5 / 6.0 * .pi)
            let x = setpointRadius * cos(alpha) + frame.width / 2
            let y = setpointRadius * sin(alpha) + frame.height / 2
            
            setpointCoolPoint.move(to: CGPoint(x: x, y: y))
        } else {
            setpointCoolPoint.isHidden = true
        }
    }
    
    private func drawTemperature() {
        let alpha = (temperature * 4 / 3 * .pi) + (5 / 6.0 * .pi)
        let x = setpointRadius * cos(alpha) + frame.width / 2
        let y = setpointRadius * sin(alpha) + frame.height / 2
        
        currentTemperaturePoint.move(to: CGPoint(x: x, y: y))
    }
    
    private func updateSetpointRange() {
        if let setpointCool, let setpointHeat, setpointHeat < setpointCool {
            controlCircleShape.setpointRange = setpointHeat...setpointCool
        } else {
            controlCircleShape.setpointRange = nil
        }
    }
}

// MARK: - Temperature circle

private class TemperatureCircleLayer: CAShapeLayer {
    override var frame: CGRect {
        didSet {
            updatePath()
            updatePowerPath()
            
            powerBackgroundSublayer.frame = frame
            powerIndicatorSublayer.frame = frame
        }
    }
    
    var operationalMode: ThermostatOperationalMode = .offline {
        didSet {
            let powerHidden = !operationalMode.isCooling && !operationalMode.isHeating || currentPower <= 1
            powerBackgroundSublayer.isHidden = powerHidden
            powerIndicatorSublayer.isHidden = powerHidden
            
            powerBackgroundSublayer.strokeColor = operationalMode.backgroundColor.cgColor
            powerIndicatorSublayer.strokeColor = operationalMode.foregroundColor.cgColor
            
            shadowColor = operationalMode.foregroundColor.cgColor
        }
    }
    
    var currentPower: Int = 0 {
        didSet {
            let powerHidden = !operationalMode.isCooling && !operationalMode.isHeating || currentPower <= 1
            powerBackgroundSublayer.isHidden = powerHidden
            powerIndicatorSublayer.isHidden = powerHidden
            
            updatePowerPath()
        }
    }
    
    private let radius: CGFloat = 100
    private static let powerStrokeWidth: CGFloat = 4
    
    private lazy var powerBackgroundSublayer: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.lineWidth = TemperatureCircleLayer.powerStrokeWidth
        layer.fillColor = UIColor.transparent.cgColor
        return layer
    }()
    
    private lazy var powerIndicatorSublayer: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.lineWidth = TemperatureCircleLayer.powerStrokeWidth
        layer.fillColor = UIColor.transparent.cgColor
        layer.lineCap = .round
        return layer
    }()
    
    override init() {
        super.init()
        setupView()
    }
    
    @available(*, unavailable)
    required init?(coder: NSCoder) { fatalError("init(coder:) has not been implemented") }
    
    override class func defaultAction(forKey event: String) -> CAAction? {
        return unsafeBitCast(NSNull(), to: CAAction?.self)
    }
    
    private func setupView() {
        // shadow
        shadowRadius = 12
        shadowOpacity = 0.25
        shadowColor = UIColor.primary.cgColor
        shadowOffset = CGSize.zero
        
        addSublayer(powerBackgroundSublayer)
        addSublayer(powerIndicatorSublayer)
    }
    
    private func updatePath() {
        path = UIBezierPath(
            arcCenter: CGPoint(x: frame.width / 2, y: frame.height / 2),
            radius: radius,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        ).cgPath
    }
    
    private func updatePowerPath() {
        powerBackgroundSublayer.path = calculatePowerPath(100)
        powerIndicatorSublayer.path = calculatePowerPath(currentPower - 1)
    }
    
    private func calculatePowerPath(_ currentPower: Int) -> CGPath {
        UIBezierPath(
            arcCenter: CGPoint(x: frame.width / 2, y: frame.height / 2),
            radius: radius - TemperatureCircleLayer.powerStrokeWidth / 2,
            startAngle: -(.pi / 2),
            endAngle: 2 * .pi * Double(currentPower) / 100.0 - .pi / 2,
            clockwise: true
        ).cgPath
    }
}

// MARK: - Control circle

private class ControlCircleLayer: CAShapeLayer {
    override var frame: CGRect {
        didSet {
            updatePath()
        }
    }
    
    var setpointRange: ClosedRange<CGFloat>? = nil {
        didSet {
            if (setpointRange != nil) {
                setpointRangeSublayer.strokeColor = UIColor.primary.cgColor
                updateRangePath()
            } else {
                setpointRangeSublayer.strokeColor = UIColor.transparent.cgColor
            }
        }
    }
    
    private static let rangeStrokeWidth: CGFloat = 4
    private lazy var setpointRangeSublayer: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.lineWidth = ControlCircleLayer.rangeStrokeWidth
        layer.fillColor = UIColor.transparent.cgColor
        layer.lineCap = .round
        return layer
    }()
    
    override init() {
        super.init()
        addSublayer(setpointRangeSublayer)
    }
    
    @available(*, unavailable)
    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
    
    private func updatePath() {
        let centerPoint = CGPoint(x: frame.width / 2, y: frame.height / 2)
        let path = UIBezierPath(
            arcCenter: centerPoint,
            radius: OUTER_RADIUS,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        )
        path.append(
            UIBezierPath(
                arcCenter: centerPoint,
                radius: OUTER_RADIUS - CONTROL_STROKE_WIDTH,
                startAngle: 0,
                endAngle: 2 * .pi,
                clockwise: true
            ).reversing()
        )
        
        mask = createMask(centerPoint: centerPoint)
        self.path = path.cgPath
    }
    
    private func updateRangePath() {
        guard let setpointRange else { return }
        
        let radius = OUTER_RADIUS - (CONTROL_STROKE_WIDTH / 2)
        let path = UIBezierPath(
            arcCenter: CGPoint(x: frame.width / 2, y: frame.height / 2),
            radius: radius,
            startAngle: (setpointRange.lowerBound * 4 / 3 * .pi) + (5 / 6.0 * .pi),
            endAngle: (setpointRange.upperBound * 4 / 3 * .pi) + (5 / 6.0 * .pi),
            clockwise: true
        ).cgPath
        
        setpointRangeSublayer.path = path
    }
}

// MARK: - Control circle inner top shadow

private class ControlCircleInnerTopShadow: CAShapeLayer {
    override var frame: CGRect {
        didSet {
            updatePaths()
        }
    }
    
    override init() {
        super.init()
        setupView()
    }
    
    @available(*, unavailable)
    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
    
    private func setupView() {
        fillColor = nil
        strokeColor = UIColor.clear.cgColor
        lineWidth = 1
        
        shadowRadius = 3
        shadowOpacity = 0.4
        shadowColor = UIColor.black.cgColor
        shadowOffset = CGSizeMake(0, 1)
    }
    
    private func updatePaths() {
        let centerPoint = CGPoint(x: frame.width / 2, y: frame.height / 2)
        path = UIBezierPath(
            arcCenter: centerPoint,
            radius: 137,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        ).cgPath
        mask = createMask(centerPoint: centerPoint)
        
        let shadowPath = UIBezierPath(
            arcCenter: centerPoint,
            radius: 134,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        )
        shadowPath.append(
            UIBezierPath(
                arcCenter: centerPoint,
                radius: OUTER_RADIUS,
                startAngle: 0,
                endAngle: 2 * .pi,
                clockwise: true
            ).reversing()
        )
        self.shadowPath = shadowPath.cgPath
    }
}

// MARK: - Control circle inner bottom shadow

private class ControlCircleInnerBottomShadow: CAShapeLayer {
    override var frame: CGRect {
        didSet {
            updatePath()
        }
    }
    
    override init() {
        super.init()
        setupView()
    }
    
    @available(*, unavailable)
    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
    
    private func setupView() {
        strokeColor = UIColor.clear.cgColor
        lineWidth = 1
        
        shadowRadius = 2
        shadowOpacity = 0.2
        shadowColor = UIColor.black.cgColor
        shadowOffset = CGSizeMake(0, 1)
    }
    
    private func updatePath() {
        let centerPoint = CGPoint(x: frame.width / 2, y: frame.height / 2)
        path = UIBezierPath(
            arcCenter: centerPoint,
            radius: 120,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        ).cgPath
        mask = createMask(centerPoint: centerPoint)
    }
}

private func createMask(centerPoint: CGPoint) -> CAShapeLayer {
    let layer = CAShapeLayer()
    layer.path = UIBezierPath(
        arcCenter: centerPoint,
        radius: OUTER_RADIUS,
        startAngle: 5 / 6.0 * .pi,
        endAngle: 13 / 6.0 * .pi,
        clockwise: true
    ).cgPath
    layer.fillColor = UIColor.white.cgColor
    return layer
}

// MARK: - Setpoint layers

private class SetpointLayers: LayerGroup {
    var frame: CGRect {
        get { fatalError("Not implemented") }
        set {
            backgroundShape.frame = newValue
            shadowShape.frame = newValue
        }
    }
    
    var isHidden: Bool {
        get { fatalError("Not implemented") }
        set {
            shadowShape.isHidden = newValue
            backgroundShape.isHidden = newValue
            iconShape.isHidden = newValue
        }
    }
    
    var position: CGPoint { currentPosition }
    
    var greyOut: Bool {
        get { false }
        set {
            if (newValue) {
                shadowShape.fillColor = UIColor.disabled.cgColor
                backgroundShape.fillColor = UIColor.disabled.copy(alpha: 0.6).cgColor
            } else {
                shadowShape.fillColor = type.color.cgColor
                backgroundShape.fillColor = type.uiColor.copy(alpha: 0.6).cgColor
            }
        }
    }
    
    private lazy var shadowShape: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.fillColor = type.color.cgColor
        return layer
    }()
    
    private lazy var backgroundShape: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.fillColor = type.uiColor.copy(alpha: 0.6).cgColor
        return layer
    }()
    
    private lazy var iconShape: CAShapeLayer = {
        let layer = CAShapeLayer()
        layer.bounds = CGRect(x: 0, y: 0, width: 18, height: 18)
        layer.contents = type.icon
        layer.contentsGravity = .resizeAspectFill
        return layer
    }()
    
    private var type: SetpointType
    private var currentPosition: CGPoint = .init()
    
    init(type: SetpointType) {
        self.type = type
    }
    
    func move(to position: CGPoint) {
        guard position.x.isFinite, position.y.isFinite else { return }
        currentPosition = position
        
        backgroundShape.path = UIBezierPath(
            arcCenter: position,
            radius: 16,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        ).cgPath
        shadowShape.path = UIBezierPath(
            arcCenter: position,
            radius: 12,
            startAngle: 0,
            endAngle: 2 * .pi,
            clockwise: true
        ).cgPath
        
        CALayer.performWithoutAnimation {
            iconShape.position = position
        }
    }
    
    func sublayers() -> [CALayer] {
        [shadowShape, backgroundShape, iconShape]
    }
}

enum ThermostatControlGeometry {
    static func alignToCircle(point: CGPoint, center: CGPoint) -> CGFloat? {
        guard point.x.isFinite, point.y.isFinite,
              center.x.isFinite, center.y.isFinite
        else { return nil }

        let correctedPoint = point.insetBy(x: -center.x, y: -center.y)
        let touchPointRadius = sqrt(correctedPoint.x * correctedPoint.x + correctedPoint.y * correctedPoint.y)
        guard touchPointRadius.isFinite, touchPointRadius > 0 else { return nil }

        let sinAlpha = correctedPoint.y / touchPointRadius
        guard sinAlpha.isFinite else { return nil }

        let alpha = asin(sinAlpha) * 180 / .pi
        let angle = correctedPoint.x < 0 ? 90 - alpha : 270 + alpha
        guard angle.isFinite else { return nil }

        let position: CGFloat
        if angle < 60 {
            position = 0
        } else if angle > 300 {
            position = 1
        } else {
            position = (angle - 60) / 240
        }
        return position.isFinite ? position : nil
    }
}

private extension UIFont {
    static let thermostatControlBigTemperature = UIFont(name: FontName.OpenSans.Medium, size: 48)
    static let thermostatControlSmallTemperature = UIFont(name: FontName.OpenSans.Medium, size: 32)
}
