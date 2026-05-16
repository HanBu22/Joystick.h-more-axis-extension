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
#include <joystickextension.h>

JoystickExtension_ Joystick;

void setup()
{
    Joystick.begin();
}

void loop()
{
    Joystick.setAAxis(analogRead(A0));
    Joystick.setBAxis(analogRead(A1));
    Joystick.setCAxis(analogRead(A2));
}
```
