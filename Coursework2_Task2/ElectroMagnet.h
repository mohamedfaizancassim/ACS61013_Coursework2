
class ElectroMagnet
{
  private:
    int elecMagnetPin=0;
    bool elecMagnetStatus=false;

  public:
    ElectroMagnet(int pin)
    {
        this->elecMagnetPin=pin;
        pinMode(elecMagnetPin,OUTPUT);
        digitalWrite(elecMagnetPin,LOW); 
    }

    ~ElectroMagnet()
    {
      
    }

    void TurnOn()
    {
      digitalWrite(elecMagnetPin,HIGH); 
    }

    void TurnOff()
    {
      digitalWrite(elecMagnetPin,LOW);
    }

    void TurnOnPwm(int value)
    {
      analogWrite(elecMagnetPin,value);
    }
};
