#include <DriveKit.h>

// Confirm these example pin assignments against your board and driver.
#if defined(ARDUINO_ARCH_ESP32)
DriveKit robot(25, 26, 27, 32);
#elif defined(ARDUINO_ARCH_ESP8266)
DriveKit robot(4, 5, 12, 14);
#else
DriveKit robot(2, 3, 4, 5);
#endif

void setup() {
    robot.init();
    robot.stopMotors();
}

void loop() {
    // Add movement commands after confirming driver wiring and pin assignments.
}
