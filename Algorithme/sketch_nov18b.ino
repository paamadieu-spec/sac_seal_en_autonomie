
#define STEP_PIN 18
#define DIR_PIN  19
#define EN_PIN   27

// Nombre de pas pour un tour
// NEMA 17 classique : 200 pas/tour en pas entier
const int STEPS_PER_REV = 200;

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(EN_PIN, OUTPUT);

  digitalWrite(EN_PIN, LOW); // Active le A4988

  digitalWrite(STEP_PIN, LOW);

  Serial.begin(115200);
  Serial.println("Test moteur NEMA 17");
}

void tourner(int direction) {
  digitalWrite(DIR_PIN, direction);

  for (int i = 0; i < STEPS_PER_REV; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(1000);

    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(1000);
  }
}

void loop() {
  Serial.println("Rotation sens 1");
  tourner(HIGH);

  delay(1500);

  Serial.println("Rotation sens 2");
  tourner(LOW);

  delay(1500);
}
