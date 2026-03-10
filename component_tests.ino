// Test code for individual components
// Use this to verify each component works before integrating

// Test 1: MQ-6 Sensor Test
void testMQ6Sensor() {
  Serial.println("=== MQ-6 Sensor Test ===");
  for(int i = 0; i < 10; i++) {
    int gasValue = analogRead(A0);
    Serial.print("Gas Reading: ");
    Serial.println(gasValue);
    delay(1000);
  }
}

// Test 2: LCD Display Test
#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void testLCD() {
  Serial.println("=== LCD Test ===");
  lcd.begin(16, 2);
  lcd.print("LCD Test");
  lcd.setCursor(0, 1);
  lcd.print("Working!");
  delay(2000);
  lcd.clear();
}

// Test 3: LED and Buzzer Test
void testIndicators() {
  Serial.println("=== LED and Buzzer Test ===");
  
  // Test Green LED
  digitalWrite(10, HIGH);
  Serial.println("Green LED ON");
  delay(1000);
  digitalWrite(10, LOW);
  
  // Test Red LED
  digitalWrite(9, HIGH);
  Serial.println("Red LED ON");
  delay(1000);
  digitalWrite(9, LOW);
  
  // Test Buzzer
  digitalWrite(8, HIGH);
  Serial.println("Buzzer ON");
  delay(1000);
  digitalWrite(8, LOW);
}

// Test 4: GSM Module Test
#include <SoftwareSerial.h>
SoftwareSerial gsm(7, 6);

void testGSM() {
  Serial.println("=== GSM Test ===");
  gsm.begin(9600);
  
  gsm.println("AT");
  delay(1000);
  while(gsm.available()) {
    Serial.write(gsm.read());
  }
  
  gsm.println("AT+CSQ"); // Signal quality
  delay(1000);
  while(gsm.available()) {
    Serial.write(gsm.read());
  }
}

// Test 5: GPS Module Test
SoftwareSerial gps(13, A1);

void testGPS() {
  Serial.println("=== GPS Test ===");
  gps.begin(9600);
  
  Serial.println("Waiting for GPS data...");
  for(int i = 0; i < 30; i++) { // Wait 30 seconds
    if(gps.available()) {
      String data = gps.readString();
      Serial.print("GPS Data: ");
      Serial.println(data);
      break;
    }
    delay(1000);
  }
}

void setup() {
  Serial.begin(9600);
  
  // Initialize pins
  pinMode(8, OUTPUT);  // Buzzer
  pinMode(9, OUTPUT);  // Red LED
  pinMode(10, OUTPUT); // Green LED
  
  Serial.println("Component Testing Started");
  Serial.println("Uncomment the test you want to run");
  
  // Uncomment the test you want to run:
  // testMQ6Sensor();
  // testLCD();
  // testIndicators();
  // testGSM();
  // testGPS();
}

void loop() {
  // Empty loop for testing
}