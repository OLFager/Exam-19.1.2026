#include <stdio.h>
int isLeapYear(int year);
int checkLeapYear(int year);

int main() {
    int x=0;
    printf("input year:");
    scanf("%d",&x);
    printf("isLeapYear says: %d ",x);
    if(isLeapYear(x)){
        printf("is a Leap Year\n");
    }else{
        printf("is not a Leap Year\n");
    }
    printf("checkLeapYear says: %d ",x);
    if(checkLeapYear(x)){
        printf("is a Leap Year\n");
    }else{
        printf("is not a Leap Year\n");
    }
    return 0;
}

int isLeapYear(int year){
  int res;
  if (year % 400 == 0)
    res = 1;
  else if (year % 100 == 0)
    res = 0;
  else if (year % 4 == 0)
    res = 1;
  else res = 0;
  return res;
}

int checkLeapYear(int year){
    int res;
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        res = 1;
    else 
        res = 0;
    return res;
}
