#include <stdio.h>
//initialiser en integer for det sammenlagte tal og for inputtet n
int total = 0;
int n = 5;
int main()
{

  //for loop som kører n gange og lægger i til 
  for(int i = 1;i<=n;i++){
    total +=i;
  }

  //printer det sammenlagte tal
  printf("%d\n",total);

  //tjekker om det sammenlagte tal er lig n(n+1)/2)
  if(total==n(n+1)/2){
    printf("samme");
  }else{
    printf("ikke samme");
  }

  return(0);
}