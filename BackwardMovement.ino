/*
  Elegoo Smart Car V4.0 — Backward Movement Sketch
  ==============================================
  The car will drive straight backward indefinitely.
  To stop it, set both PWMA and PWMB to 0 (see commented lines below).
*/

// Pin mapping (validated on V4.0):
int STBY    = 3;  // must be HIGH to activate the TB6612 driver
int PWM_A   = 6;  // left-motor speed (PWM)
int PHASE_A = 8;  // left-motor direction: LOW = backward
int PWM_B   = 5;  // right-motor speed (PWM)
int PHASE_B = 7;  // right-motor direction: LOW = backward

int SPEED   = 100;  // 0 (stop) to 255 (full speed)

void setup() {
  // Configure pins
  pinMode(STBY,    OUTPUT);
  pinMode(PWM_A,   OUTPUT);
  pinMode(PHASE_A, OUTPUT);
  pinMode(PWM_B,   OUTPUT);
  pinMode(PHASE_B, OUTPUT);

  // Enable the motor driver
  digitalWrite(STBY, HIGH);

  // Set both motors to “backward”
  digitalWrite(PHASE_A, LOW);
  digitalWrite(PHASE_B, LOW);

  // Give the battery rail a moment to settle
  delay(100);
}

void loop() {
  // Drive backward
  analogWrite(PWM_A, SPEED);
  analogWrite(PWM_B, SPEED);

  // --- If you want to stop after a duration, you could do:
  // delay(2000);             // run backward for 2 seconds
  // analogWrite(PWM_A, 0);   // stop left motor
  // analogWrite(PWM_B, 0);   // stop right motor
  // while (true);            // halt here forever
}
