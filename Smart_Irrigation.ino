/*
 * Smart Irrigation System
 * Developed for automated plant watering based on soil moisture levels.
 */

const int sensorPin = A0;   // Soil moisture sensor pin
const int relayPin = 7;     // Relay module pin
const int indicator = 8;    // LED/Buzzer indicator

// Threshold: Adjust this based on your soil (0-1023)
// Typically: < 300 is very wet, > 700 is very dry
const int dryThreshold = 600; 

void setup() {
  pinMode(relayPin, OUTPUT);
  pinMode(indicator, OUTPUT);
  
  // Initially turn off pump (Relays are often Active LOW)
  digitalWrite(relayPin, HIGH); 
  
  Serial.begin(9600);
  Serial.println("--- Smart Irrigation System Initialized ---");
}

void loop() {
  int moistureValue = analogRead(sensorPin);
  
  Serial.print("Soil Moisture Level: ");
  Serial.println(moistureValue);

  if (moistureValue > dryThreshold) {
    Serial.println("Status: Soil is DRY. Turning on Pump...");
    digitalWrite(relayPin, LOW);   // Turn ON pump
    digitalWrite(indicator, HIGH); // Alert ON
    delay(5000);                   // Water for 5 seconds
  } 
  else {
    Serial.println("Status: Soil is MOIST. Pump OFF.");
    digitalWrite(relayPin, HIGH);  // Turn OFF pump
    digitalWrite(indicator, LOW);  // Alert OFF
  }

  delay(2000); // Wait 2 seconds before next reading
}
