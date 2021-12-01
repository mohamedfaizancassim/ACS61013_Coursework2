#include <Servo.h>

class Wheels()
{
  private:
    int rightWheelPin=0;
    int leftWheelPin=0;
    Servo servRightWheel;
    Servo servLeftWheel;
  public:
    Wheels(int rightWheelPin,int leftWheelPin)
    {
      servRightWheel.attach(rightWheelPin);
      servLeftWheel.attach(leftWheelPin);
    }

    void MoveForward(int speed)
    {
      
    }

    void RotateRight(int speed,int time)
    {
      
    }
    void RotateLeft(int speed,int time)
    {
      
    }
    void Stop()
    {
      
    }
};
