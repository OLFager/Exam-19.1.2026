#include <stdio.h>
//initialiser en integer for startallet og et for sluttallet
int startTal = 9870;
int slutTal = 30000;
int main()
{

//initialiserer lokale variabler beregnetTal og iterations
  double beregnetTal = startTal;
  int iterations;

//kører for loop der kører indtil tallet når sluttallet og hver gang gemmer hvilken iteration den er nået til
  for(int i = 1;beregnetTal<slutTal;i++){
    beregnetTal = beregnetTal + beregnetTal * 0.1;
    printf("iteration %d: %.0lf\n",i,beregnetTal);
    iterations =i;
  }

//printer til sidst en besked der lægger dataen i en besked
  printf("det tog %d %d iterationer at komme over %d, efter %d iterationer er tallet %.0lf\n",startTal,iterations,slutTal,iterations,beregnetTal);
  return(0);
}