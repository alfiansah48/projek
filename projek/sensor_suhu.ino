// Pin sensor suhu
const int tempSensorPin = A0;

// Pin kontrol motor (L298N)
const int enAPin = 3;  // Enable A (PWM untuk kecepatan)
const int in1Pin = 4;  // Input 1
const int in2Pin = 5;  // Input 2

// Batas suhu
const int thresholdTemp = 30; // Suhu dalam Celsius untuk menyalakan dinamo

void setup() {
  // Set pin motor sebagai output
  pinMode(enAPin, OUTPUT);
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);

  // Inisialisasi komunikasi serial untuk debugging
  Serial.begin(9600);
  Serial.println("Program Kontrol Dinamo Berdasarkan Suhu");
}

void loop() {
  // Baca nilai analog dari sensor suhu
  int sensorValue = analogRead(tempSensorPin);

  // Konversi nilai analog ke tegangan (untuk LM35, Vout = sensorValue * 5.0 / 1024)
  float voltage = sensorValue * (5.0 / 1024.0);

  // Konversi tegangan ke suhu Celsius (untuk LM35, Temperature = voltage * 100)
  float temperatureC = voltage * 100.0;

  Serial.print("Suhu: ");
  Serial.print(temperatureC);
  Serial.println(" Celsius");

  // Kontrol dinamo berdasarkan suhu
  if (temperatureC > thresholdTemp) {
    // Suhu di atas batas, nyalakan dinamo
    Serial.println("Suhu PANAS, Dinamo MENYALA");
    digitalWrite(in1Pin, HIGH);
    digitalWrite(in2Pin, LOW);
    analogWrite(enAPin, 255); // Atur kecepatan dinamo (0-255)
  } else {
    // Suhu di bawah atau sama dengan batas, matikan dinamo
    Serial.println("Suhu DINGIN, Dinamo MATI");
    digitalWrite(in1Pin, LOW);
    digitalWrite(in2Pin, LOW);
    analogWrite(enAPin, 0);
  }

  delay(1000); // Tunda 1 detik sebelum membaca suhu lagi
}
