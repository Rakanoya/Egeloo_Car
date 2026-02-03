/*
  Elegoo Smart Car V4.0 — Pivot Right In-Place Sketch
  ==================================================

  This sketch will spin the car to the right (clockwise) around its center
  by driving the left wheel forward and the right wheel backward continuously.
*/

// Pin mapping (stock V4.0 shield)
int STBY    = 3;  // TB6612 standby (HIGH = enabled)
int PWM_A   = 6;  // Left-motor PWM (speed)
int PHASE_A = 8;  // Left-motor direction (HIGH = forward)
int PWM_B   = 5;  // Right-motor PWM (speed)
int PHASE_B = 7;  // Right-motor direction (HIGH = forward, LOW = reverse)

// Adjust this 0–255 to control how fast it spins
int SPEED = 150;

void setup() {
  // Configure control pins
  pinMode(STBY,    OUTPUT);
  pinMode(PWM_A,   OUTPUT);
  pinMode(PHASE_A, OUTPUT);
  pinMode(PWM_B,   OUTPUT);
  pinMode(PHASE_B, OUTPUT);

  // Wake up the TB6612 driver
  digitalWrite(STBY, HIGH);
  
  // Short pause to let motor‐driver power stabilize
  delay(100);
}

void loop() {
  // Set left wheel → forward, right wheel → reverse
  digitalWrite(PHASE_A, HIGH);
  digitalWrite(PHASE_B, LOW);

  // Apply PWM to both wheels
  analogWrite(PWM_A, SPEED);
  analogWrite(PWM_B, SPEED);

  // It will spin indefinitely; to stop after a duration, uncomment:
  // delay(1000);            // spin for 1 second
  // analogWrite(PWM_A, 0);   // stop left wheel
  // analogWrite(PWM_B, 0);   // stop right wheel
  // while (true);            // halt here forever
}
