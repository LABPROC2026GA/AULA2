#include <Adafruit_NeoPixel.h>

// Pino onde o NeoPixel está conectado
#define PIN_NEOPIXEL 8 
#define NUMPIXELS 1 

Adafruit_NeoPixel pixels(NUMPIXELS, PIN_NEOPIXEL, NEO_GRB + NEO_KHZ800);

uint32_t VERMELHO = pixels.Color(255, 0, 0);
uint32_t AMARELO = pixels.Color(255, 255, 0);
uint32_t VERDE = pixels.Color(0, 255, 0);
uint32_t DESLIGADO = pixels.Color(0, 0, 0);

void setup() {
  pixels.begin(); // Inicializa o pino NeoPixel(https://forum.seeedstudio.com/t/xiao-esp32-c3-on-bootloop-when-using-adafruit-neopixel-library/267651)
  pixels.setBrightness(50); // Define brilho (0-255)
  pixels.show(); // Apaga o LED inicialmente
}

void loop() {
  // Estado: VERDE
  setCorSemaforo(VERDE);
  delay(3000); // Verde por 3 segundos

  // Estado: AMARELO
  setCorSemaforo(AMARELO);
  delay(1000); // Amarelo por 1 segundos

  // Estado: VERMELHO
  setCorSemaforo(VERMELHO);
  delay(4000); // Vermelho por 4 segundos
}

void setCorSemaforo(uint32_t cor) {
  pixels.setPixelColor(0, cor); 
  pixels.show(); 
}