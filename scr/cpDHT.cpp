#include "cpDHT.h"

cpDHT::cpDHT(int pinCapteur) 
{
        this->pinCapteur = pinCapteur;
}

byte cpDHT::lectureBits()
{
        byte donnee = 0;
        byte masque = 0;
        for (int n = 7; n >= 0; n--)
        {
                while (!digitalRead(pinCapteur));
                delayMicroseconds(40);
                if(digitalRead(this->pinCapteur)) masque = (1 << n);
                donnee |= masque;
                masque = 0;
                while (digitalRead(pinCapteur));
        }
        return donnee;
}

void cpDHT::demandeMesure() 
{
        pinMode(this->pinCapteur, OUTPUT);
        digitalWrite(this->pinCapteur, 0);
        delay(20);
        digitalWrite(this->pinCapteur, 1);
        delayMicroseconds(40);
        pinMode(this->pinCapteur, INPUT);
 
        while(digitalRead(this->pinCapteur))  {};
        while(!digitalRead(this->pinCapteur)) {};
        while(digitalRead(this->pinCapteur))  {};
        for(int n = 0; n < 5; n++) this->tableau[n] = this->lectureBits();
}

float cpDHT::donneeHumidite()
{
        float n; 
        n = tableau[0];
        n += tableau[1] * 0.1;
        return n;
}

float cpDHT::donneeTemperature()
{
        float n; 
        n = tableau[2];
        n += tableau[3] * 0.1;
        return n;
}
