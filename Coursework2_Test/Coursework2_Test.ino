//==========================================
//  COURSE WORK TASK 2
//==========================================
//Authors: Mohamed Faizan Cassim, Sami  
//
#include "ElectroMagnet.h"
#include "RobotArm.h"
#include "Wheels.h"

#define ROBOT_ARM_DOWN 53

//Pin Definitions

#define ElectroMagnetPin 1

#define pinPot A0

int readingPot=0;



ElectroMagnet elecMagnet(5);
Wheels whls(3,4);
RobotArm rbtArm(7);

void setup()
{
  Serial.begin(9600);
  rbtArm.Attach();
  whls.Attach();
  //rbtArm.GoUp(0);
  //Read value from potentiometer
  //readingPot=analogRead(pinPot);
  //pinMode(ElectroMagnetPin,OUTPUT);
 
  
}

void loop()
{
  /*//digitalWrite(ElectroMagnetPin,HIGH);
  rbtArm.GoDown(50);
  Serial.println("Magnet On");
  em1.TurnOn();
  delay(1000);
  //digitalWrite(ElectroMagnetPin,LOW);
  //Serial.println("Magnet Off");
  rbtArm.GoDown(0);
 
  delay(1000);
  rbtArm.GoDown(50);
  delay(500);
  em1.TurnOff();
  delay(1000);*/

/*whls.RotateLeft(50,900);
delay(2000);
whls.RotateRight(50,900);
  delay(500);*/

 //Robot Arm
 rbtArm.GoDown(ROBOT_ARM_DOWN);
 delay(1000);
 elecMagnet.TurnOn();
 delay(1000);
 for(int i=ROBOT_ARM_DOWN;i>=0;i--)
 {
    rbtArm.GoDown(i);
    delay(20);
 }
 
 delay(1000);

 //Moving Forward 1m
 whls.MoveForward(20);
 delay(2000);
 whls.Stop();

 //Robot Arm
 rbtArm.GoDown(ROBOT_ARM_DOWN);
 delay(1000);
 elecMagnet.TurnOff();
 delay(1000);
 rbtArm.GoDown(0);
 
 while(1)
 {
  whls.Stop();
 }
 }
 
 
 
   
