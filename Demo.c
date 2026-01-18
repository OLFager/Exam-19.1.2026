#include <stdio.h>

/* Function that changes a variable via pointer */
void changeValue(int *n) {
    *n = 50;
}

int main(void) {
    int x = 10;        // integer variable
    int *p = &x;       // integer pointer

    char c = 'A';      // create and assign a char

    printf("Before function call:\n");
    printf("x = %d\n", x);

    changeValue(p);    // change x from within the function

    printf("\nAfter function call:\n");
    printf("x = %d\n", x);
    printf("c = %c\n", c);

    return 0;
}
