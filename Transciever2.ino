#include <SoftwareSerial.h>
//                        rx tx (na arduino podpinam lore odwrotnie)
SoftwareSerial loraSerial(10, 11); //tworzy nowe piny do komunikacji jako rx tx
int i=0;

void setup() {
  pinMode(10, INPUT);
  pinMode(11, OUTPUT);
  Serial.begin(9600);      // laczy sie plytka z laptopem
  loraSerial.begin(9600);  // laczy sie plytka z modułem LoRa
  
  Serial.println("dziala podaj wiadmosc: ");
}

void loop() {
  while(i<5){
  if(loraSerial.isListening()){
    Serial.println("fjsfhn");
    i++;}
  };

  delay(1000);

  if (Serial.available()) {
    String message = Serial.readStringUntil('\n');
    loraSerial.println(message); // Wysyłamy przez LoRa
    Serial.print("Wyslano: "); //wysylamy na ekran
    Serial.println(message); //wysylamy na ekran
  }

  loraSerial.listen();
    
    if (loraSerial.isListening()) {
        Serial.println("portOne is listening!");
    } else {  
        Serial.println("portOne is not listening!");
    }
  // odebranie info od lory i wyswietlenie na ekranie
  if (loraSerial.available()) {
    String received = loraSerial.readStringUntil('\n');
    Serial.print("Odebrano: ");
    Serial.println(received);
  }
}
