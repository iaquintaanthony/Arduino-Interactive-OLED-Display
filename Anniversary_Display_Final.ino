#include <U8g2lib.h>

U8G2_SH1106_128X64_NONAME_F_4W_HW_SPI display(
  U8G2_R0, 10, 9, 8
);

const int buttonPin = 2;

int previousState = HIGH;
int messageIndex = 0;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  display.begin();

  showMessage();
}

void loop() {
  int currentState = digitalRead(buttonPin);

  if (previousState == HIGH && currentState == LOW) {
    messageIndex++;

    if (messageIndex == 3) {
      messageIndex = 0;
    }

    showMessage();
  }

  previousState = currentState;
  delay(30);
}

void showMessage() {
  display.clearBuffer();
  display.setFont(u8g2_font_helvB12_tr);

  if (messageIndex == 0) {
    drawCentered("happy 4 years", 17);
    drawCentered("Drea", 36);
    drawHeart(64, 47);
  }

  else if (messageIndex == 1) {
    drawCentered("I love you", 17);
    drawCentered("so much", 36);
    drawHeart(64, 47);
  }

  else if (messageIndex == 2) {
  display.setFont(u8g2_font_helvB10_tr);

  drawCentered("Thanks for being", 27);
  drawCentered("so amazing", 44);
}
  display.sendBuffer();
}

void drawCentered(const char* message, int y) {
  int width = display.getStrWidth(message);
  int x = (128 - width) / 2;

  display.drawStr(x, y, message);
}

void drawHeart(int x, int y) {
  display.drawDisc(x - 4, y + 3, 5);
  display.drawDisc(x + 4, y + 3, 5);

  display.drawTriangle(
    x - 9, y + 4,
    x + 9, y + 4,
    x, y + 14
  );
}

void drawInfinity() {
  display.drawEllipse(58, 53, 7, 5);
  display.drawEllipse(70, 53, 7, 5);
}