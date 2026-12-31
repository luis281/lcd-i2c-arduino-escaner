// Escáner I2C: muestra en el monitor serie la dirección de cada dispositivo conectado
#include <Wire.h>

void setup() {
  Wire.begin();
  Serial.begin(9600);
  Serial.println("Escaneando bus I2C...");
}

void loop() {
  byte encontrados = 0;
  for (byte dir = 1; dir < 127; dir++) {
    Wire.beginTransmission(dir);
    byte error = Wire.endTransmission();
    if (error == 0) {
      Serial.print("Dispositivo en 0x");
      if (dir < 16) Serial.print("0");
      Serial.println(dir, HEX);
      encontrados++;
    }
  }
  if (encontrados == 0) {
    Serial.println("Ninguno: revisa SDA, SCL, VCC y GND");
  }
  Serial.println("---");
  delay(5000);
}
