#include <Servo.h>

#define trigPin 9
#define echoPin 10
#define servoPin 6

Servo gateServo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  gateServo.attach(servoPin);
  gateServo.write(0); // Awal tertutup
  Serial.begin(9600);
}

void loop() {
  long duration;
  int distance;

  // Kirim sinyal ultrasonik
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Baca durasi echo
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Jarak: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 15) {
    // Kendaraan terdeteksi -> buka palang
    gateServo.write(90);
    delay(3000); // Tunggu 3 detik
    gateServo.write(0); // Tutup kembali
    delay(100); // Hindari pendeteksian ganda
  }

  delay(200);
}
