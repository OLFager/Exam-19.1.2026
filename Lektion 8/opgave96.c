#include <stdio.h>
//declare functions early
double applyLeft (double (*f)(double,double),int n,double input[]);
double add(double x, double y);

int main() {
//initiate variables
    int n=5;
    double y[5] = {4.231,2.3245342,5.231321,7.5345,8.23532};
//run multApply with the inputs and the function half and set y to its output and print it
    double result = applyLeft(add,n,y);
    printf("Result is: %lf\n",result);
    return 0;
}

//Function that uses for loop to run input function n times with input value (i called it result)
double applyLeft (double (*f)(double,double),int n,double input[]){
    double result = input[0];
    for(int i = 1; i<n; i++){
        result = f(result,input[i]);
    }
return (result);
}

double add(double x,double y){
return(x+y);
}