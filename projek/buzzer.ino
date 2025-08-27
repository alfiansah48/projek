int BUZZER = 2;
#define potensio A0
void setup() {
  // put your setup code here, to run once:
pinMode (BUZZER,OUTPUT);
Serial.begin (9600);

}

void loop() {
  // put your main code here, to run repeatedly:

bool value = analogRead (potensio);
Serial.println (potensio);
digitalWrite (BUZZER,potensio);

if (value >10 ) {
  digitalWrite( BUZZER, HIGH);
}
else if ( value <10) {
  digitalWrite ( BUZZER, LOW);
}
}
