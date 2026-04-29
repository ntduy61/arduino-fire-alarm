#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define MQ2_PIN A0
#define BUZZER 8
#define LED_RED 6
#define LED_GREEN 7

LiquidCrystal_I2C lcd(0x27, 16, 2);

int threshold = 300;

void setup() {
  Serial.begin(9600);

  pinMode(BUZZER, OUTPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Fire Alarm");
  delay(2000);
  lcd.clear();
}

// 🚨 còi hú kiểu cảnh sát
void alarmSound() {
  for (int i = 1000; i < 2000; i += 50) {
    tone(BUZZER, i);
    digitalWrite(LED_RED, HIGH);
    delay(20);
  }
  for (int i = 2000; i > 1000; i -= 50) {
    tone(BUZZER, i);
    digitalWrite(LED_RED, LOW);
    delay(20);
  }
}

void loop() {
  int gasValue = analogRead(MQ2_PIN);

  Serial.print("Gas: ");
  Serial.println(gasValue);

  lcd.setCursor(0, 0);
  lcd.print("Gas: ");
  lcd.print(gasValue);
  lcd.print("   ");

  if (gasValue > threshold) {
    // 🚨 Báo cháy
    lcd.setCursor(0, 1);
    lcd.print("!!! FIRE !!!   ");

    digitalWrite(LED_GREEN, LOW);
    alarmSound();  // gọi còi hú
  } else {
    // ✅ An toàn
    noTone(BUZZER);

    digitalWrite(LED_RED, LOW);
    digitalWrite(LED_GREEN, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("SAFE          ");
  }

  delay(100);
}
