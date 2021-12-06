#include<Servo.h>

class RobotArm
{
  private:
  int armPin = 0; // this value check in the test
  Servo arm;
  public:
  RobotArm(Servo arm)
  {
   this->arm=arm;
  }
  void GoDown(int angle)
  {
    arm.write(angle);
    
   }
  void GoUp(int angle){
    arm.write(angle); 
    
  }
};
