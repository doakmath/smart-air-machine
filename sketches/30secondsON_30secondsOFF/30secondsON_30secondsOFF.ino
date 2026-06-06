//Smart Air Machine V1
//30 seconds on/ 30 seconds off TEST

const int fanPin = 25; //GPIO connected to MOSFET TRIG 


void setup() {
 pinMode(fanPin, OUTPUT);
 digitalWrite(fanPin, LOW);  //Start OFF
}

void loop() {
  digitalWrite(fanPin, HIGH);  //Turn Fan ON
  delay(30000);  //30 seconds ON

  digitalWrite(fanPin, LOW);  //Turn Fan OFF
  delay(30000);  //30 seconds OFF
}
