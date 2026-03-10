# Installation and Setup Guide

## Prerequisites
1. Arduino IDE installed on your computer
2. All components from the components list
3. SIM card with SMS capability for GSM module

## Step 1: Hardware Assembly

### 1.1 Connect MQ-6 Sensor
- Connect VCC to Arduino 5V
- Connect GND to Arduino GND
- Connect A0 to Arduino A0

### 1.2 Connect LCD Display
- Connect VSS to GND
- Connect VDD to 5V
- Connect V0 to middle pin of 10kΩ potentiometer
- Connect RS to Pin 12
- Connect Enable to Pin 11
- Connect D4-D7 to Pins 5,4,3,2 respectively

### 1.3 Connect GSM Module
- Connect VCC to external 12V supply
- Connect GND to common ground
- Connect TXD to Pin 6
- Connect RXD to Pin 7
- Insert SIM card

### 1.4 Connect GPS Module
- Connect VCC to 5V
- Connect GND to GND
- Connect TX to Pin 13
- Connect RX to Pin A1

### 1.5 Connect LEDs and Buzzer
- Red LED: Pin 9 → 220Ω resistor → LED → GND
- Green LED: Pin 10 → 220Ω resistor → LED → GND
- Buzzer: Pin 8 → Buzzer positive, GND → Buzzer negative

## Step 2: Software Setup

### 2.1 Install Required Libraries
Open Arduino IDE and install:
- LiquidCrystal library (usually pre-installed)
- SoftwareSerial library (usually pre-installed)

### 2.2 Configure the Code
1. Open `lpg_detection_system.ino`
2. Update the phone number in line 18:
   ```cpp
   String phoneNumber = "+1234567890"; // Replace with your number
   ```
3. Adjust gas threshold if needed (line 8):
   ```cpp
   #define GAS_THRESHOLD 400 // Adjust based on calibration
   ```

### 2.3 Upload Code
1. Connect Arduino to computer via USB
2. Select correct board and port in Arduino IDE
3. Upload the code

## Step 3: Testing

### 3.1 Initial Test
1. Power on the system
2. LCD should display "LPG Detector" then "Initializing..."
3. Green LED should turn on indicating normal status

### 3.2 Gas Detection Test
1. Bring a small amount of LPG near the sensor
2. System should detect gas and trigger:
   - Red LED turns on
   - Buzzer sounds
   - LCD shows "LEAK DETECTED!"
   - SMS alert sent to configured number

### 3.3 GPS Test
1. Place GPS module near window for better signal
2. Wait for GPS to acquire satellite lock
3. Check if location data is included in SMS alerts

## Step 4: Calibration

### 4.1 Sensor Calibration
1. Let MQ-6 sensor warm up for 24 hours for accurate readings
2. Test with known gas concentrations
3. Adjust GAS_THRESHOLD value accordingly

### 4.2 GSM Configuration
1. Ensure SIM card has sufficient balance
2. Test SMS functionality manually
3. Configure additional emergency contacts if needed

## Troubleshooting

### Common Issues:
1. **No SMS sent**: Check SIM card, network coverage, phone number format
2. **GPS not working**: Ensure clear sky view, check antenna connection
3. **False alarms**: Calibrate sensor, adjust threshold value
4. **LCD not displaying**: Check connections, adjust contrast potentiometer
5. **Power issues**: Ensure adequate power supply for GSM module

## Safety Precautions
- Test system regularly
- Keep backup power source
- Ensure proper ventilation during testing
- Do not test with large amounts of gas
- Install in appropriate location away from ignition sources