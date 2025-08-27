// Pin untuk sensor api (output digital)
const int flameSensorPin = 7;

// Pin untuk buzzer
const int buzzerPin = 8;

// Pin kontrol motor (L298N)
const int enAPin = 3;  // Enable A (PWM untuk kecepatan)
const int in1Pin = 4;  // Input 1
const int in2Pin = 5;  // Input 2

void setup() {
  // Set pin sensor api sebagai input
  pinMode(flameSensorPin, INPUT);

  // Set pin buzzer sebagai output
  pinMode(buzzerPin, OUTPUT);

  // Set pin motor sebagai output
  pinMode(enAPin, OUTPUT);
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);

  // Inisialisasi komunikasi serial untuk debugging
  Serial.begin(9600);
  Serial.println("Program Sensor Api, Buzzer, dan Dinamo");

  // Pastikan buzzer dan dinamo mati saat program dimulai
  digitalWrite(buzzerPin, LOW);
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  analogWrite(enAPin, 0);
}

void loop() {
  // Baca nilai dari sensor api (output digital)
  // Sensor api digital biasanya memberikan LOW saat mendeteksi api
  int flameDetected = digitalRead(flameSensorPin);

  Serial.print("Status Sensor Api: ");
  Serial.println(flameDetected);

  // Periksa apakah api terdeteksi
  if (flameDetected == LOW) {
    // Api terdeteksi, bunyikan buzzer dan nyalakan dinamo
    Serial.println("API TERDETEKSI! Buzzer dan Dinamo MENYALA");
    digitalWrite(buzzerPin, HIGH); // Aktifkan buzzer
    digitalWrite(in1Pin, HIGH);    // Set arah dinamo (maju)
    digitalWrite(in2Pin, LOW);
    analogWrite(enAPin, 255);    // Atur kecepatan dinamo (maksimum)
  } else {
    // Tidak ada api terdeteksi, matikan buzzer dan dinamo
    Serial.println("Tidak Ada Api Terdeteksi. Buzzer dan Dinamo MATI");
    digitalWrite(buzzerPin, LOW);  // Matikan buzzer
    digitalWrite(in1Pin, LOW);     // Matikan dinamo
    digitalWrite(in2Pin, LOW);
    analogWrite(enAPin, 0);
  }

  delay(100); // Beri jeda sebentar
}
