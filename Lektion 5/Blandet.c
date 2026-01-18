#include <stdio.h>
//Funktioner initialiseres
int sum_iter(int n);
int sum_formula(int n);
int population_projection(double procent, double end,double start);

int main()
{
//Variable initialiseres
  int number;
  double st,sl,pr;
//der spørges efter input og ventes på det, det assignes til n
  printf("Please input n: \n");
  scanf("%d", &number);
//svaret fra sum_iter findes, assignes til x og printes 
  int x = sum_iter(number);
  printf("Iterationsmetoden fandt: %d\n", x);
//svaret fra sum_formula findes, assignes til y og printes 
  int y = sum_formula(number);
  printf("Formelmetoden fandt: %d\n", y);
//der tjekkes og printes om de er ens
  if(x==y){
    printf("Samme\n");
  }else{
    printf("Ikke samme\n");
  }
//der spørges efter input og ventes på det, det assignes til st, sl og pr
  printf("please input start, end and percent eg. 0.10: \n");
  scanf("%lf%lf%lf", &st, &sl, &pr);
//svaret fra population_projection findes, assignes til z og printes 
  int z = population_projection(pr,sl,st);
  printf("It took %d iterations to reach %.0lf\n", z, sl);
  return(0);
}


int sum_iter (int n) {
//variablen total initialiseres
  int total=0;
//for loop som udfører opgaven
  for(int i = 1;i<=n;i++){
    total +=i;
  }
//svaret outputtes
  return (total);
}


int sum_formula (int n) {
//variablen initialiseres og beregnes
  int total=(n + 1)* n / 2;
//svaret outputtes
  return (total);
}


int population_projection (double procent,double end,double start) {
//variablerne beregnetTal og iterations initialiseres
  double beregnetTal = start;
  int iterations = 0;

//kører for loop der kører indtil tallet når sluttallet og hver gang gemmer hvilken iteration den er nået til
  while(beregnetTal<end){
    beregnetTal = beregnetTal + beregnetTal * procent;
    iterations++;
  }

//printer til sidst en besked der lægger dataen i en besked
  return(iterations);
}