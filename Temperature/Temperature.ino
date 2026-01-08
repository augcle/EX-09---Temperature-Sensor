#define pinTemp A0 // Change this to the port used
#define scaleTemp 20 // Change this to the correct temp-convert from the data-sheet

void setup() {
  Serial.begin(115200);
}

void loop() {
  int temp = analogRead(pinTemp);
  temp = temp/scaleTemp;
  Serial.print("Temperature is: ");
  Serial.print(temp);
  Serial.print ("◦C"); // Maybe this needs to be changed to the pure ASCII code for proper render
  delay(1000)
}
