# Smart LPG Leakage Detection System

An IoT-based safety system that detects LPG gas leaks and provides real-time alerts with location tracking.

## Features

- **Real-time Gas Detection**: MQ-6 sensor continuously monitors LPG levels
- **SMS Alerts**: Instant notifications to emergency contacts via GSM
- **GPS Tracking**: Precise location data for emergency response
- **Visual Indicators**: LED status lights and LCD display
- **Audio Alarm**: Buzzer for immediate local alerts
- **Threshold Monitoring**: Configurable gas level thresholds

## System Components

- Arduino UNO (Microcontroller)
- MQ-6 Gas Sensor (LPG Detection)
- GSM Module (SMS Communication)
- GPS Module (Location Tracking)
- 16x2 LCD Display (Status Display)
- LED Indicators (Visual Alerts)
- Buzzer (Audio Alarm)

## Quick Start

1. **Hardware Setup**: Follow the circuit connections in `circuit_diagram.md`
2. **Software Setup**: Upload `lpg_detection_system.ino` to Arduino
3. **Configuration**: Update phone number and threshold values
4. **Testing**: Verify all components work correctly

## File Structure

```
├── lpg_detection_system.ino    # Main Arduino code
├── circuit_diagram.md          # Wiring instructions
├── components_list.md          # Required components
├── setup_guide.md             # Detailed setup instructions
└── README.md                  # This file
```

## Safety Features

- **Immediate Response**: Sub-10 second detection and alert
- **Multi-channel Alerts**: SMS, visual, and audio notifications
- **Location Tracking**: GPS coordinates for emergency services
- **Continuous Monitoring**: 24/7 operation with status display

## Technical Specifications

- **Detection Range**: 200-10,000 ppm LPG
- **Operating Voltage**: 5V-12V
- **Response Time**: <10 seconds
- **GPS Accuracy**: ±2.5 meters
- **Communication**: GSM 900/1800 MHz

## Installation

See `setup_guide.md` for detailed installation instructions.

## Authors

- Deepa Abin
- Omkar Patil
- Manan Oswal
- Sanskruti Padamwar
- Vedant Padole
- Prathamesh Nirmal
- Arahat Paikrao

**Department of Engineering, Sciences and Humanities (DESH)**  
Vishwakarma Institute of Technology, Pune, Maharashtra, India

## License

This project is developed for educational and safety purposes.

## Support

For technical support or questions, please refer to the troubleshooting section in `setup_guide.md`.