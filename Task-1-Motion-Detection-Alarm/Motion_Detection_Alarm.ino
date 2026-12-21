// Motion Detection Alarm Using ESP32 and PIR Sensor

#define PIR_PIN 13
#define LED_PIN 26
#define BUZZER_PIN 25

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.println("Motion Detection Alarm System Started");
  Serial.println("Waiting for motion...");
}

void loop() {

  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH) {

    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    Serial.println("WARNING! Motion Detected!");
  }

  else {

    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);

    Serial.println("No Motion Detected");
  }

  delay(500);
}
