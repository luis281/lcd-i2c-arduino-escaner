# LCD I2C 16x2 con Arduino: escáner de dirección y hola mundo

Dos sketches para dejar funcionando una pantalla LCD 16x2 con módulo I2C (PCF8574) en Arduino Uno o Nano, y para resolver el problema más común: **la pantalla enciende pero no muestra texto**.

1. **escaner_i2c**: busca en el bus I2C y muestra en el monitor serie (9600 baudios) la dirección del módulo (normalmente 0x27 o 0x3F).
2. **hola_lcd_i2c**: escribe dos líneas de prueba usando esa dirección.

![Conexión](conexion.svg)

## Materiales
- Arduino Uno o Nano
- Pantalla LCD 16x2 con módulo I2C soldado atrás
- 4 cables

## Conexión
| Módulo I2C | Arduino Uno / Nano | Arduino Mega |
|---|---|---|
| GND | GND | GND |
| VCC | 5V | 5V |
| SDA | A4 | 20 |
| SCL | A5 | 21 |

## Pasos
1. Instala la librería **LiquidCrystal I2C** (Frank de Brabander) desde el gestor de librerías.
2. Carga `escaner_i2c` y abre el monitor serie. Anota la dirección.
3. Abre `hola_lcd_i2c`, cambia `0x27` por tu dirección y cárgalo.

## Si no aparece texto
- **Solo se ven cuadros o nada:** gira el potenciómetro azul del módulo (contraste) despacio hasta que aparezcan las letras.
- **El escáner no encuentra nada:** SDA y SCL cruzados, cable suelto o GND sin conectar.
- **Dirección distinta:** los módulos con PCF8574 usan de 0x20 a 0x27 y los PCF8574A de 0x38 a 0x3F, según los puentes A0–A2.
- **Sin luz de fondo:** revisa que el puente (jumper) LED del módulo esté puesto.

## Explicación completa
Causas y solución paso a paso en mi blog: https://miscosasdeelectronica.blogspot.com/2026/12/lcd-i2c-no-muestra-texto.html

Licencia MIT.
