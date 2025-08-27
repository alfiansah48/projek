#include <Servo.h>

Servo myServo; // Membuat objek servo

const int waterSensorPin = 2; // Pin digital untuk sensor air
const int servoPin = 9;     // Pin PWM digital untuk servo
const int buzzerPin = 8;    // Pin digital untuk buzzer

const int notWetPosition = 0;   // Posisi servo saat sensor tidak terendam (dalam derajat)
const int wetPosition = 90;    // Posisi servo saat sensor terendam (dalam derajat)

void setup() {
  pinMode(waterSensorPin, INPUT); // Set pin sensor air sebagai input
  pinMode(buzzerPin, OUTPUT);   // Set pin buzzer sebagai output
  myServo.attach(servoPin);      // Hubungkan objek servo ke pin servo
  myServo.write(notWetPosition); // Set posisi awal servo saat program dimulai
  digitalWrite(buzzerPin, LOW);  // Pastikan buzzer mati saat program dimulai
  Serial.begin(9600);           // Inisialisasi komunikasi serial untuk debugging
  Serial.println("Program Sensor Air, Servo, dan Buzzer Dimulai");
}

void loop() {
  int sensorValue = digitalRead(waterSensorPin); // Baca nilai dari sensor air

  Serial.print("Nilai Sensor Air: ");
  Serial.println(sensorValue);

  // Logika untuk menggerakkan servo dan membunyikan buzzer berdasarkan status sensor air
  if (sensorValue == HIGH) {
    // Sensor mendeteksi air (nilai HIGH tergantung jenis sensor)
    Serial.println("Air Terdeteksi!");
    myServo.write(wetPosition); // Gerakkan servo ke posisi "terendam"
    digitalWrite(buzzerPin, HIGH); // Bunyikan buzzer
  } else {
    // Sensor tidak mendeteksi air (nilai LOW tergantung jenis sensor)
    Serial.println("Tidak Ada Air Terdeteksi.");
    myServo.write(notWetPosition); // Gerakkan servo ke posisi "tidak terendam"
    digitalWrite(buzzerPin, LOW);  // Matikan buzzer
  }

  delay(1000); // Tunda 1 detik sebelum membaca sensor lagi
}
