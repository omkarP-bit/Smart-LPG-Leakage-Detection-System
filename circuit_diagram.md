# Circuit Connections

## Arduino UNO Pin Connections

### MQ-6 Gas Sensor
- VCC → 5V
- GND → GND
- A0 → A0 (Analog Pin)

### LCD Display (16x2)
- VSS → GND
- VDD → 5V
- V0 → Potentiometer (for contrast)
- RS → Pin 12
- Enable → Pin 11
- D4 → Pin 5
- D5 → Pin 4
- D6 → Pin 3
- D7 → Pin 2

### GSM Module (SIM900A)
- VCC → 5V
- GND → GND
- TXD → Pin 6
- RXD → Pin 7

### GPS Module
- VCC → 5V
- GND → GND
- TX → Pin 13
- RX → Pin A1

### LED Indicators
- Red LED → Pin 9 (with 220Ω resistor)
- Green LED → Pin 10 (with 220Ω resistor)

### Buzzer
- Positive → Pin 8
- Negative → GND

## Power Supply
- 12V DC adapter for Arduino
- Ensure adequate current supply for GSM module (minimum 2A recommended)

## Notes
- Use pull-up resistors for stable communication
- Ensure proper antenna connections for GSM and GPS modules
- Test all connections before powering up the system