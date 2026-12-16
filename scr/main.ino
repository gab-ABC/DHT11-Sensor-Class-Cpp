
/*
        Author : COLLIAU G.
        Date   : 09/12/2026
        Classe : BTS CIEL 2
*/

#include "cpDHT.h"

int Dht_Broche = 27;
float temperature, humidite;

cpDHT dht(Dht_Broche);

void setup() { Serial.begin(9600); }

void loop() {

        dht.demandeMesure();
        temperature = dht.donneeTemperature();
        humidite    = dht.donneeHumidite();

        for(int n = 0; n < 50; n++) Serial.println(); // Efface l'écran du Serial Plotter

        Serial.println("-------------------------------------");
        Serial.println("\tTempérature : " + (String)temperature + " °C");
        Serial.println("\tHumidité    : " + (String)humidite + " %");
        Serial.println("-------------------------------------");

        delay(5000);
}
