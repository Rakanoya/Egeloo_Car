/*
  Elegoo Smart Car V4.0 — Forward Movement Sketch
  ===============================================
The car will drive straight ahead indefinitely.
To stop it, set both PWMA and PWMB to 0 (see commented lines below).
*/


//Pin mapping (validated on V4.0):
int STBY = 3;  //must be HIGH to activate the TB6612 driver
int PWM_A = 6; //activate the left-motor
int PHASE_A = 8; //left-motor direction: HIGH = forward
int PWM_B = 5; //activate the right-motor
int PHASE_B = 7; //right-motor direction: HIGH = forward

int SPEED   = 100;  // 0 (stop) to 255 (full speed), or HIGH

void setup() {
  // Configure pins
  pinMode(STBY, OUTPUT);
  pinMode(PWM_A, OUTPUT);
  pinMode(PHASE_A, OUTPUT);
  pinMode(PWM_B, OUTPUT);
  pinMode(PHASE_B, OUTPUT);

  // Enable the motor driver
  digitalWrite(STBY, HIGH);

  // Set both motors to “forward”
  digitalWrite(PHASE_A, HIGH);
  digitalWrite(PHASE_B, HIGH);

  // Give the battery rail a moment to settle
  delay(100);
}

void loop() {
  // Drive forward
  analogWrite(PWM_A, SPEED);
  analogWrite(PWM_B, SPEED);

  // --- If you want to stop after a duration, you could do:
  //delay(2000);                // run for 2 seconds
  //analogWrite(PWM_A, 0);       // stop left motor
  //analogWrite(PWM_B, 0);       // stop right motor
  //while (true);               // halt here forever
}
