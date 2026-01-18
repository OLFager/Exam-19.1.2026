#include <stdio.h>
#include <math.h>
int my_sqrt(double a);

int main() {
    double in,out;

    scanf("%lf",&in);
    out = my_sqrt(in);
    printf("Kvadratroden af %lf er %lf",in,out);
    return 0;
}

int my_sqrt(double a){
    if(a<0)return(-1);
    if(a==0)return(0);
    double guess = a/2;
    double error = 0.00000001;
    double last;
    while(fabs(guess*guess - a)>error){
        last = guess;
        guess = (guess+a/guess)/2;
        printf("Guess is: %lf\n",guess);
        if(last==guess){
            printf("error");
            return(-1);
        }
    }
    return guess;
}