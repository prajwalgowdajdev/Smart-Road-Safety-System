/*
  PROJECT: SMART ROAD SAFETY SYSTEM
  BOARD: ARDUINO UNO

  FEATURES:
  1. Helmet Detection - IR Sensor
  2. Alcohol Detection - MQ-3 Sensor
  3. Accident Detection - Vibration Sensor
  4. Safe Indication - Green LED
  5. Warning Indication - Red LED
  6. Audio Alert - Buzzer

  GSM MODULE:
  Included in hardware design.
  SMS functionality is not implemented.
*/

// Sensor Pin Configuration
const int IR_SENSOR = 2;
const int MQ3_SENSOR = 3;
const int VIBRATION_SENSOR = 4;

// Output Pin Configuration
const int GREEN_LED = 5;
const int RED_LED = 6;
const int BUZZER = 7;

// Sensor output logic
// Verify these values with your actual sensor modules.
const int HELMET_DETECTED_STATE = LOW;
const int ALCOHOL_DETECTED_STATE = LOW;
const int VIBRATION_DETECTED_STATE = LOW;

// Timing Configuration
const unsigned long STARTUP_DELAY = 60000UL;
const unsigned long VIBRATION_HOLD_TIME = 3000UL;

unsigned long startupTime = 0;
unsigned long lastVibrationTime = 0;

bool systemReady = false;


// Safe condition
void safeCondition() {
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER, LOW);
}


// Warning condition
void warningCondition() {
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(RED_LED, HIGH);
  digitalWrite(BUZZER, HIGH);
}


// Setup function
void setup() {

  pinMode(IR_SENSOR, INPUT);
  pinMode(MQ3_SENSOR, INPUT);
  pinMode(VIBRATION_SENSOR, INPUT);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER, LOW);

  Serial.begin(9600);

  startupTime = millis();

  Serial.println("SMART ROAD SAFETY SYSTEM");
  Serial.println("Initializing sensors...");
  Serial.println("GSM SMS functionality is not implemented.");
}


// Main loop
void loop() {

  // MQ-3 sensor settling period
  if (!systemReady) {

    if (millis() - startupTime >= STARTUP_DELAY) {

      systemReady = true;

      Serial.println("System Ready!");

    } else {

      digitalWrite(GREEN_LED, LOW);
      digitalWrite(RED_LED, HIGH);
      digitalWrite(BUZZER, LOW);

      delay(100);
      return;
    }
  }


  // Read sensor values
  bool helmetDetected =
    (digitalRead(IR_SENSOR) == HELMET_DETECTED_STATE);

  bool alcoholDetected =
    (digitalRead(MQ3_SENSOR) == ALCOHOL_DETECTED_STATE);

  bool vibrationDetected =
    (digitalRead(VIBRATION_SENSOR) == VIBRATION_DETECTED_STATE);


  // Record vibration detection
  if (vibrationDetected) {
    lastVibrationTime = millis();
  }


  // Maintain vibration warning briefly
  bool recentVibration =
    (millis() - lastVibrationTime <= VIBRATION_HOLD_TIME);


  // Check safety conditions
  bool warning =
    (!helmetDetected || alcoholDetected || recentVibration);


  // Activate outputs
  if (warning) {

    warningCondition();

  } else {

    safeCondition();

  }


  // Display sensor information
  Serial.print("Helmet: ");
  Serial.print(helmetDetected ? "DETECTED" : "NOT DETECTED");

  Serial.print(" | Alcohol: ");
  Serial.print(alcoholDetected ? "DETECTED" : "NOT DETECTED");

  Serial.print(" | Vibration: ");
  Serial.print(recentVibration ? "DETECTED" : "NOT DETECTED");

  Serial.print(" | Status: ");
  Serial.println(warning ? "WARNING" : "SAFE");

  delay(100);
}
