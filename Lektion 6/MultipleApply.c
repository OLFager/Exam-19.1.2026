#include <stdio.h>
//declare functions early
double multApply (double (*f)(double),int n,double result);
double half(double result);

int main() {
//initiate variables
    int x=0;
    double y = 0;
//ask for and look for inputs
    printf("Please input first how many times to reply and a double to apply on: \n");
    scanf("%d%lf",&x,&y);
//run multApply with the inputs and the function half and set y to its output and print it
    y = multApply(half,x,y);
    printf("Result is: %lf\n",y);
    return 0;
}

//Function that uses for loop to run input function n times with input value (i called it result)
double multApply (double (*f)(double),int n,double result){
    for(int i = 0; i<n; i++){
        result = f(result);
    }
return (result);
}

//Function that takes double input and returns half as a double 
double half(double result){
    result /= 2;
return(result);
}