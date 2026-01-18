#include <math.h>
#include <stdio.h>
//initier funktionen valutaer
void pengeautomat(int twenty,int *h,int *f,int *s,int *te,int *r);
//initier variabler
int dollars, hundred, fifty, twenty, tens,rest;
int main() {
    //tag input
    printf("Input dollars: \n");
    scanf("%d",&dollars);
    //kør pengeautomat funktion for at finde mængden af hundrede, halvtredsere, tyvere og tiere
    pengeautomat(dollars, &hundred, &fifty, &twenty, &tens,&rest);
    //printer resultat
    printf("Hundreds: %d\nFifties: %d\nTwenties: %d\nTens: %d\nRest: %d\n",hundred,fifty,twenty,tens,rest);
    return 0;
}
//finder den bedste opdelig ved at dividere i den højeste valuta først og så langsomt findre mindre og mindre, i starten fjernes modulus 10 for at finde resten
void pengeautomat(int dollars,int *h,int *f,int *tw,int *te,int *r){
*r = dollars % 10;
dollars -= *r;
*h = dollars / 100;
dollars %= 100;
*f = floor(dollars / 50);
dollars %= 50;
*tw = floor(dollars / 20);
dollars %= 20;
*te = dollars / 10;

}