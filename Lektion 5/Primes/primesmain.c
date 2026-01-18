#include <stdio.h>
#include "primes.h"

int main() {
    int start,end,count = 0;
    printf("Skriv start og slut opdelt med et mellemrum: ");
    scanf("%d%d", &start,&end);
    //tjekker om start er større end end for at undgå fejl
    if(start<end){
        //tjekker om startværdien er lige, hvis ikke tilføjes 1 for at gøre den lige
        if(start%2!=0){
        start++;
        }
        //der tjekkes for alle tal
        for (int i=start; i<=end;i+=2){
            int fundet = 0;
            for(int prim = 3;prim <=i/2;prim+=2){
                if(is_prime(prim)&&is_prime(i-prim)){
                    fundet = 1;
                    break;
                }
            }
            if(!fundet){
                printf("%d Stemmer ikke i forhold til Goldbachs formodning",i);
                break;
            }else{
                printf("%d Stemmer",i);
            }
        
        }
    }
    return 0;
}
