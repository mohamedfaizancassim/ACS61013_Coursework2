#include<Servo.h>

class RobotArm
{
  private:
  int armPin = 0;
  Servo arm;
  public:
  RobotArm(int pin)
  {
    this->armPin=pin;
    
    
  }
}
