#ifndef cpDHT_h
#define cpDHT_h

#include <Arduino.h>

class cpDHT 
{
private:
        int pinCapteur;
        byte tableau[5];
public:
        cpDHT(int pinCapteur);
        void demandeMesure();
        byte lectureBits();
        float donneeHumidite();
        float donneeTemperature();
};

#endif
