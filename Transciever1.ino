#include <SoftwareSerial.h>
//                        rx tx (na arduino podpinam lore odwrotnie)
SoftwareSerial loraSerial(2, 3); //tworzy nowe piny do komunikacji jako rx tx

void setup() {
  Serial.begin(9600);      // laczy sie plytka z laptopem
  loraSerial.begin(9600);  // laczy sie plytka z modułem LoRa

  Serial.println("dziala podaj wiadmosc: ");
}

void loop() {
  //sprawdza czy cos jest wpisane
  if (Serial.available()) {
    String message = Serial.readStringUntil('\n');
    loraSerial.println(message); // Wysyłamy przez LoRa
    Serial.print("Wyslano: "); //wysylamy na ekran
    Serial.println(message); //wysylamy na ekran
  }

  if (loraSerial.available() > 0) {
    Serial.print("Odebrano: ");
    // String received = loraSerial.read();
    Serial.println(loraSerial.readStringUntil('\n'));

    String message = "Odebrano";
    loraSerial.println(message); // Wysyłamy przez LoRa
  }


  // odebranie info od lory i wyswietlenie na ekranie
}
