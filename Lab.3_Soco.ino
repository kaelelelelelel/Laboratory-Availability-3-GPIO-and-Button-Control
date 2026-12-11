// GPIO Pin Assignments
const uint8_t BUTTON_PIN   = 27;
const uint8_t RED_LED_PIN  = 26; // 330Ω resistor - ON when released (standby)
const uint8_t BLUE_LED_PIN = 25; // 220Ω resistor - ON when pressed (active)

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(BLUE_LED_PIN, OUTPUT);

  // Deterministic startup state (Released)
  digitalWrite(RED_LED_PIN, HIGH);
  digitalWrite(BLUE_LED_PIN, LOW);
}

void loop() {
  bool isPressed = (digitalRead(BUTTON_PIN) == LOW);

  if (isPressed) {
    // Button PRESSED: Blue ON, Red OFF
    digitalWrite(BLUE_LED_PIN, HIGH);
    digitalWrite(RED_LED_PIN, LOW);
  } else {
    // Button RELEASED: Red ON, Blue OFF
    digitalWrite(BLUE_LED_PIN, LOW);
    digitalWrite(RED_LED_PIN, HIGH);
  }
}
