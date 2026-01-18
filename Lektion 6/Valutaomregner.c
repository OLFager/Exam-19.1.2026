#include <stdio.h>
//initier funktionen valutaer
void valutaer(double dollars, double *euros, double *kroner, double *rubler, double *yen, double *dollar);
int main() {
    //initier variabler
    double dollar,euros,kroner, rubler, yen;
    //initier forklarende tekst for tabel
     printf("Omregningstabel for 1 til 100 dollars:\n");
    printf("-------------------------------------------------------------\n");
    printf("Dollars\tEuros\t\tKroner\t\tRubler\t\tYen\n");
    printf("-------------------------------------------------------------\n");
    //tabel genereres med valutaer funktion
    for(int i = 1; i<=100;i++){
        valutaer(i,&euros,&kroner,&rubler,&yen,&dollar);
        printf("%.0f\t%.2f\t\t%.2f\t\t%.2f\t\t%.2f\n",dollar,euros,kroner,rubler,yen);
    }
    
    return 0;
}
//funktion der sætter de forskellige valuttaer 
void valutaer(double dollars, double *euros, double *kroner, double *rubler, double *yen, double *dollar){
*dollar = dollars;
*euros = dollars * 0.89;
*kroner = dollars * 6.66;
*rubler = dollars * 66.43;
*yen = dollars * 119.9;
}