#include <stdio.h>
//initialiserer m, n, k og total variablerne
int m,n,k,total;
int main(){
//spørger og leder efter inputtet og printer det
  printf("input venligst m, n og k adskilt af mellemrum:\n");
  scanf("%d%d%d", &m, &n, &k);
  printf("m: %d\nn: %d\nk: %d\n",m,n,k);
//tjekker først at m er mindre end n og kører så programmet for at finde alle de tal mellem m og n som kan divideres gennem k
//hvis m ikke er mindre end n er total = 0
  if(m<n){
    for(int i = m; i <= n; i++){
      if(i%k==0){
        total += i;
      }
    }
  }else{
    total=0;
  }
//printer til sidst total
  printf("%d",total);
  return(0);
}