//==========================================
//  COURSE WORK TASK 1
//==========================================
//Authors: Mohamed Faizan Cassim, Sami  
/*
In this task the robot is expected to carry a 2cm x 2cm box and drop it  metres away from the original location. 

*/

#include "ElectroMagnet.h"
#include "RobotArm.h"
#include "Wheels.h"

#define ROBOT_ARM_DOWN 53
#define MOVE_FORWARD_DELAY 8550

//Declaring Objects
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
 delay(MOVE_FORWARD_DELAY);
 whls.Stop();

 //Robot Arm
 for(int i=0;i<ROBOT_ARM_DOWN;i++)
 {
    rbtArm.GoDown(i);
    delay(20);
 }

 delay(1000);
 elecMagnet.TurnOff();
 delay(1000);
 rbtArm.GoDown(0);
 
   while(1)
   {
    whls.Stop();
   }
}
