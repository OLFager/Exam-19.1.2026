#include <math.h>
#include <stdio.h>
void hours_minutes_seconds(int seconds,int *h,int *m,int *s);
int total_seconds, hours, minutes, seconds;
int main() {
    int x=0;
    printf("Input seconds: \n");
    scanf("%d",&total_seconds);
    hours_minutes_seconds(total_seconds, &hours, &minutes, &seconds);
    printf("Hours: %d\nMinutes: %d\nSeconds: %d\n",hours,minutes,seconds);
    return 0;
}

void hours_minutes_seconds(int seconds,int *h,int *m,int *s){
*h = seconds / 3600;
seconds %= 3600;
*m = floor(seconds / 60);
*s = seconds % 60;
}