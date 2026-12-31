// Hola mundo en LCD 16x2 con módulo I2C (PCF8574)
// Librería: LiquidCrystal I2C (Frank de Brabander), desde el gestor de librerías
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Cambia 0x27 por la dirección que mostró el escáner (muchos módulos usan 0x3F)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Hola mundo");
  lcd.setCursor(0, 1);
  lcd.print("LCD I2C OK");
}

void loop() {
}
