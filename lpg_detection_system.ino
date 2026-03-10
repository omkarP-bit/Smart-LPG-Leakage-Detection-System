#include <SoftwareSerial.h>
#include <LiquidCrystal.h>

// Pin definitions
#define MQ6_PIN A0
#define BUZZER_PIN 8
#define RED_LED_PIN 9
#define GREEN_LED_PIN 10
#define GAS_THRESHOLD 400

// LCD pins (RS, Enable, D4, D5, D6, D7)
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// GSM Module (TX, RX)
SoftwareSerial gsm(7, 6);

// GPS Module (TX, RX)
SoftwareSerial gps(13, A1);

// Emergency contacts
String phoneNumber = "+1234567890"; // Replace with actual number

void setup() {
  Serial.begin(9600);
  gsm.begin(9600);
  gps.begin(9600);
  
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(GREEN_LED_PIN, OUTPUT);
  
  lcd.begin(16, 2);
  lcd.print("LPG Detector");
  lcd.setCursor(0, 1);
  lcd.print("Initializing...");
  
  digitalWrite(GREEN_LED_PIN, HIGH);
  delay(2000);
  
  initializeGSM();
  lcd.clear();
}

void loop() {
  int gasLevel = analogRead(MQ6_PIN);
  
  lcd.setCursor(0, 0);
  lcd.print("Gas Level: ");
  lcd.print(gasLevel);
  lcd.print("   ");
  
  if (gasLevel > GAS_THRESHOLD) {
    // Gas leak detected
    digitalWrite(RED_LED_PIN, HIGH);
    digitalWrite(GREEN_LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, HIGH);
    
    lcd.setCursor(0, 1);
    lcd.print("LEAK DETECTED!  ");
    
    String location = getGPSLocation();
    sendAlert(gasLevel, location);
    
    delay(5000); // Wait before next alert
  } else {
    // Normal condition
    digitalWrite(RED_LED_PIN, LOW);
    digitalWrite(GREEN_LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, LOW);
    
    lcd.setCursor(0, 1);
    lcd.print("Status: SAFE    ");
  }
  
  delay(1000);
}

void initializeGSM() {
  gsm.println("AT");
  delay(1000);
  gsm.println("AT+CMGF=1");
  delay(1000);
}

void sendAlert(int gasLevel, String location) {
  gsm.println("AT+CMGS=\"" + phoneNumber + "\"");
  delay(1000);
  
  String message = "ALERT: LPG Gas Leak Detected!\n";
  message += "Gas Level: " + String(gasLevel) + "\n";
  message += "Location: " + location + "\n";
  message += "Take immediate action!";
  
  gsm.print(message);
  delay(1000);
  gsm.write(26); // Ctrl+Z to send SMS
  delay(5000);
}

String getGPSLocation() {
  String location = "Location unavailable";
  
  if (gps.available()) {
    String gpsData = gps.readString();
    
    // Parse NMEA data for coordinates
    if (gpsData.indexOf("$GPGGA") != -1) {
      int commaIndex[15];
      int commaCount = 0;
      
      for (int i = 0; i < gpsData.length() && commaCount < 15; i++) {
        if (gpsData.charAt(i) == ',') {
          commaIndex[commaCount] = i;
          commaCount++;
        }
      }
      
      if (commaCount >= 6) {
        String lat = gpsData.substring(commaIndex[1] + 1, commaIndex[2]);
        String latDir = gpsData.substring(commaIndex[2] + 1, commaIndex[3]);
        String lon = gpsData.substring(commaIndex[3] + 1, commaIndex[4]);
        String lonDir = gpsData.substring(commaIndex[4] + 1, commaIndex[5]);
        
        if (lat.length() > 0 && lon.length() > 0) {
          location = lat + latDir + "," + lon + lonDir;
        }
      }
    }
  }
  
  return location;
}