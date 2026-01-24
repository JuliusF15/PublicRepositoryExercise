#include <stdio.h>

unsigned char status = 0xA7;

int main(){
    printf("%s %d", "Messwert:", status >> 4);
    unsigned char Fehler = status << 7;
    Fehler = Fehler >> 7;
    if(Fehler == 1){
        printf("%s %d", "\nFehler liegt vor!", Fehler);
    }else{
        printf("%s %d", "\nKein Fehler liegt vor!", Fehler);
    }
    unsigned char Temp = status << 6;
    Temp = Temp >> 7;
    if(Temp == 1){
        printf("%s %d", "\nÜbertemperatur!", Temp);
    }else{
        printf("%s %d", "\nKeine Übertemperatur!", Temp);
    }
    unsigned char Spannung = status << 5;
    Spannung = Spannung >> 7;
    if(Spannung == 1){
        printf("%s %d", "\nUnterspannung!", Spannung);
    }else{
        printf("%s %d", "\nKeine Unterspannung!", Spannung);
    }


//10100111
//11110101
}