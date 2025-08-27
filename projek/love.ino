#include <LedControl.h>

// DIN, CLK, CS, jumlah modul
LedControl lc = LedControl(12, 11, 10, 1);

// Pola air naik dari 1 baris → 8 baris, lalu turun
byte naikTurun[][8] = {
  {
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000
  },
  {
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B01100110,
    B00000000
  },
  {
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B00000000,
    B11111111,
    B01100110,
    B00000000
  },
  {
    B00000000,
    B00000000,
    B00000000,
    B11111111,
    B11111111,
    B11111111,
    B01100110,
    B00000000
  },
  {
    B00000000,
    B00000000,
    B01111110,
    B11111111,
    B11111111,
    B11111111,
    B01100110,
    B00000000
  },
  {
    B00000000,
    B00111100,
    B01111110,
    B11111111,
    B11111111,
    B11111111,
    B01100110,
    B00000000
  },
  {
    B00011000,
    B00111100,
    B01111110,
    B11111111,
    B11111111,
    B11111111,
    B01100110,
    B00000000
  },
  {
    B00011000,
    B00111100,
    B01111110,
    B11111111,
    B11111111,
    B11111111,
    B01100110,
    B00000000
  }
};

int jumlahFrame = 8;

void setup() {
  lc.shutdown(0, false);
  lc.setIntensity(0, 6); // terang 0-15
  lc.clearDisplay(0);
}

void loop() {
  // Naik
  for (int i = 0; i < jumlahFrame; i++) {
    for (int row = 0; row < 8; row++) {
      lc.setRow(0, row, naikTurun[i][row]);
    }
    delay(150);
  }

  // Turun
  for (int i = jumlahFrame - 2; i >= 0; i--) {
    for (int row = 0; row < 8; row++) {
      lc.setRow(0, row, naikTurun[i][row]);
    }
    delay(150);
  }
}
