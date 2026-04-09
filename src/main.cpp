#include <Arduino.h>

void setup() {
  // Initialize serial communication at 9600 baud rate
  Serial.begin(9600);
  
  // Wait for serial port to connect (needed for native USB port only)
  while (!Serial) {
    ; // wait for serial port to connect. Needed for native USB port only
  }
  
  // Echo "Hello World" on setup
  Serial.println("Hello World!");
}

void loop() {
  // Check if data is available on the serial port
  if (Serial.available() > 0) {
    // Read the incoming byte
    char incomingByte = Serial.read();
    
    // Echo the received character back to the serial monitor
    Serial.print("Received: ");
    Serial.println(incomingByte);
  }
}