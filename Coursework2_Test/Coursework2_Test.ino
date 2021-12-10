//==========================================
//  COURSE WORK TASK 2
//==========================================
//Authors: Mohamed Faizan Cassim, Sami  
//
#include "ElectroMagnet.h"
#include "RobotArm.h"
#include "Wheels.h"



ElectroMagnet elecMagnet(5);
Wheels whls(3,4);
RobotArm rbtArm(7);

void setup()
{
  Serial.begin(9600);
  rbtArm.Attach();
  whls.Attach(); 
}

void loop()
{
   whls.RotateRight(20,900);
   whls.Stop();
   delay(2000);
   whls.RotateLeft(20,900);
   whls.Stop();

 while(1)
 {
  whls.Stop();
 }
 }
 
 
 
   
