#include <Arduino.h>
#include<Servo.h>
int s=6;
Servo serv;
int move(int servpin, Servo servomotor) {
  servomotor.attach(servpin);
  servomotor.write(0);
  if(servomotor.attached()){
    Serial.println("attache");
  }
  for(int angle=0; angle<=180; angle++){
    servomotor.write(angle);
    delay(25);
  }
  delay(1000);
  for(int angle=180; angle>=0; angle--){
  servomotor.write(angle);
  delay(50);
  }
}
/*int move(Servo serv){
  serv.attach(s);
  serv.write(0);
  delay(1000);
  serv.write(180);
  delay(1000);
}*/
void setup(){
  Serial.begin(9600);
  
}
void loop() {
  move(s,serv);
  delay(1000);
}