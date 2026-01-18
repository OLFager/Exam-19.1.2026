#include <stdio.h>
//initialiser text variable
char text[50] = "";
int main()
{
//for loop der kører 5 gange og hver gang tilføjer "[i] " bagpå text variablen og printer text variablen
  for (int i = 0; i <= 5;i++){
    char buffer[2];
    sprintf(buffer, "%d ", i);
    strcat(text, buffer);
    printf("%s\n",text);
  }
//for loop der hver gang fjerne de to bagerste tal fra text variablen og printer texten bagefter
  for (int i = 0; i <= 4;i++){
    text[strlen(text) - 2] = '\0';
    printf("%s\n",text);
  }
  return(0);
}