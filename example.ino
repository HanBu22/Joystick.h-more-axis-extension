#include <Joystick.h>
#include <Keyboard.h>

#include <joystickextension.h>


const int potPinX = A0;  
int potValueX = 0;       
const int potPinY = A1;  
int potValueY = 0;
const int potPinZ = A2;  
int potValueZ = 0;
const int potPinA = A3;  
int potValueA = 0;
const int potPinB = A4;  
int potValueB = 0;
const int potPinC = A5;  
int potValueB = 0;

JoystickExtension_ Joystick;

void setup() {

  Joystick.begin();
  Joystick.setXAxisRange(0, 1023);  
  Joystick.setYAxisRange(0, 1023);
  Joystick.setZAxisRange(337, 736); // dead,restzone
  Joystick.setAAxisRange(0, 1023);
  Joystick.setBAxisRange(0, 1023);
  Joystick.setCAxisRange(0, 1023);

}

void loop() {
  
  potValueX = analogRead(potPinX);
  potValueY = analogRead(potPinY);
  potValueZ = analogRead(potPinZ);

  potValueA = analogRead(potPinA);
  potValueB = analogRead(potPinB);
  potValueB = analogRead(potPinB);

  
  Joystick.setXAxis(potValueX);
  Joystick.setYAxis(potValueY);
  Joystick.setZAxis(potValueZ);

  Joystick.setAAxis(potValueA);
  Joystick.setBAxis(potValueB);
  Joystick.setBAxis(potValueB);

  delay(10);
}
