#include <stdio.h>
double combine_right (double a[], int n,  double (*combiner)(double, double));
double add (double x, double y);

int main() {
    double numbers[5] = {1,2,3,4,5};
    double number = combine_right(numbers,5,add);
    printf("Hello, world!: %.2lf\n",number);
    return 0;
}

double combine_right (double a[], int n,  double (*combiner)(double, double)){
    double result = a[n-1];
    for(int i = n-2; i>=0;i--){
        result = add(a[i],result);
    }
    return(result);
}

double add (double x, double y){
    return(x+y);
}