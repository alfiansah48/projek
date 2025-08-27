byte tombol;
byte buzzer = 11;
void setup() {
  // put your setup code here, to run once:
pinMode ( buzzer , OUTPUT);
pinMode ( 2, INPUT);
pinMode ( 3, INPUT);
pinMode ( 4, INPUT);
pinMode ( 10, OUTPUT);

pinMode ( 2, 1);
pinMode ( 3, 1);
pinMode ( 4, 1);
}

void loop() {
  // put your main code here, to run repeatedly                
tombol = digitalRead (2);
if (tombol == LOW ) {
  digitalWrite (10, 1); 
} else if(tombol == 1) {
  digitalWrite (10, 0);
}
tombol = digitalRead (3);
if (tombol == LOW ) {
  digitalWrite (buzzer, 1);
} else if(tombol == 1) {
  digitalWrite (buzzer, 0);
}
tombol = digitalRead (4);
if (tombol == LOW ) {
  digitalWrite (10, 1);
  digitalWrite (buzzer, 0);
  
} else if (tombol == 1) {
  digitalWrite (10, 0);
  digitalWrite (buzzer, 1);
}
 
}
