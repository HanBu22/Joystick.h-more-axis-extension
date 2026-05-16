# JoystickExtension

Arduino library extension for Matthew Heironimus' Joystick library.

This wrapper adds API names for A, B, and C axes:

- `setAAxis()` maps to `setRxAxis()`
- `setBAxis()` maps to `setRyAxis()`
- `setCAxis()` maps to `setRzAxis()`
- `setAAxisRange()` maps to `setRxAxisRange()`
- `setBAxisRange()` maps to `setRyAxisRange()`
- `setCAxisRange()` maps to `setRzAxisRange()`

USB HID still reports these as standard Rx, Ry, and Rz axes because A, B, and C are not standard joystick HID axis usages.

## Install

1. Install Matthew Heironimus' Joystick library.
2. In Arduino IDE, open `Sketch > Include Library > Add .ZIP Library`.
3. Select `JoystickExtension.zip`.

## Example

```cpp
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
int potValueC = 0;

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
  potValueC = analogRead(potPinC);

  
  Joystick.setXAxis(potValueX);
  Joystick.setYAxis(potValueY);
  Joystick.setZAxis(potValueZ);

  Joystick.setAAxis(potValueA);
  Joystick.setBAxis(potValueB);
  Joystick.setCAxis(potValueC);

  delay(10);
}
