int sw = 1; //switch pin

int m1 = 8; //2 input pins for MX1508
int m2 = 9;
/*
Setting INA high and INB low will make Motor A rotate in one direction.
Setting INA low and INB high will make Motor A rotate in the opposite direction.
If both INA and INB are set to the same level (both high or both low), the motor will stop.
*/

void spinMotor(speed, time){
  
  digitalWrite(m1, 1);
  analogWrite(m2, speed);
  delay(time);

  //turn off motor
  digitalWrite(m1, 0);
  digitalWrite(m2, 0);
}


void setup() {

  pinMode(sw, INPUT);
  pinMode(m1, OUTPUT);
  pinMode(m2, OUTPUT);
}

void loop() {
  if(digitalRead(sw)){
    spinMotor(125, 3); //input: speed (0-255), duration (seconds)

  }

}
