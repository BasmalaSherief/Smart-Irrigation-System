int water;
//include the servo library
#include <Servo.h>
//define the LDR sensors pins
#define LDR1 A1
#define LDR2 A2
//define the error value between the 2 ldrs
#define error 70
//starting point of the servo motor
int Spoint =110;
//create an object for the servo motor
Servo servo;
void setup() {
  //include servo motor PWM pin
  servo.attach(11);
  //set the strting point of the servo
  servo.write(Spoint);
  delay(1000);
  pinMode(7,OUTPUT); //output pin for the relay board, this will send signal to the relay
  pinMode(9,INPUT); //input pin coming from soil sensor
}
void loop() {
  //get the LDR sensors value
  int ldr1 = analogRead(LDR1);
  int ldr2 = analogRead(LDR2);
  //get the difference of these values
  int value1 = abs(ldr1 - ldr2);
  int value2 = abs(ldr2 - ldr1);
  //check these values 
  if((value1 <= error) || (value2 <= error)){
  }
  else{
    if(ldr1 > ldr2){
      Spoint = Spoint - 15;
    }
    if(ldr1 < ldr2){
      Spoint = Spoint + 15;
    }
  }
  //write values on the servo motor
  servo.write(Spoint);
  delay(80);
  water = digitalRead(9); //reading the coming signal from soil sensor
  if(water == HIGH) //if water level is full then cut the relay
  {
    digitalWrite(7,LOW); //low is to cut the relay
  }
  else {
    digitalWrite(7,HIGH); //high is to connect the relay
  }
  delay(400);
}
