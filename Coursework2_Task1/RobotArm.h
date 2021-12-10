#include<Servo.h>

class RobotArm
{
  private:
  int armPin = 0; // this value check in the test
  Servo arm;
  public:
  RobotArm(int pin)
  {
    //this->arm=arm;
    this->armPin=pin;
    
  }

  void Attach()
  {
    arm.attach(armPin);
    this->GoUp(0);
  }
  void GoDown(int angle)
  { 
    arm.write(angle);
   }
  void GoUp(int angle){
    arm.write(angle); 
    
  }
};
