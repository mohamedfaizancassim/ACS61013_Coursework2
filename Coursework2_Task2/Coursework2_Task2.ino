//==========================================
//  COURSE WORK TASK 2
//==========================================
//Authors: Mohamed Faizan Cassim, Sami  
//
#include "ElectroMagnet.h"
#include "Wheels.h"
#include "RobotArm.h"

#define FORWARD_L1 2525
#define FORWARD_L2 900
#define FORWARD_SQUARE 2000
#define TURN_DELAY 900


#define ROBOT_ARM_DOWN 53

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

 //Pickup Object
 rbtArm.GoDown(ROBOT_ARM_DOWN);
 delay(1000);
 elecMagnet.TurnOn();
 delay(1000);
 for(int i=ROBOT_ARM_DOWN;i>=0;i--)
 {
    rbtArm.GoDown(i);
    delay(20);
 }

 //Go Forward
 whls.MoveForward(20);
 delay(FORWARD_L1);
 whls.Stop();

 //fRONT Side
 //Turn Right 90
 whls.RotateRight(20,1500);
 //Go Forward
 whls.MoveForward(20);
 delay(FORWARD_SQUARE);
 whls.Stop();
 
 
 //Turn Left 90
 whls.RotateLeft(20,TURN_DELAY);
 //Go Forward
  whls.MoveForward(20);
 delay(FORWARD_SQUARE-650);
 whls.Stop();

 
 //Turn Left 90
 whls.RotateLeft(20,TURN_DELAY);
 //Go Forward
  whls.MoveForward(20);
 delay(FORWARD_SQUARE-600);
 whls.Stop();

 //Back Side
 //Turn Right 90
 whls.RotateRight(20,1500);
 //Go Forward
 whls.MoveForward(20);
 delay(FORWARD_L2);
 whls.Stop();

//Robot Arm
 rbtArm.GoDown(ROBOT_ARM_DOWN);
 delay(1000);
 elecMagnet.TurnOff();
 delay(1000);
 rbtArm.GoDown(0);
  while(1)
  {
    ;
  }
}
