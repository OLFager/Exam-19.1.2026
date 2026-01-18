#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void bsort(void *base, size_t n, size_t size, int(*compar)(const void *, const void *));
int main() {
    int x=0;
    printf("Please input: \n");
    scanf("%d",&x);
    printf("Hello, world!: %d\n",x);
    return 0;
}

void bsort(void *base, size_t n, size_t size,
             int(*compar)(const void *, const void *)){
int   i, j;
            char *array = (char*)base;
            char *temp   = malloc(size);
 
   for (i = 0; i < n - 1; ++i){
     for (j = n - 1; j > i; --j){
        void *element1 = array + j * size;
        void *element2 = array + (j + 1) * size;

        if (compar(element1,element2)){          /* Comparison           */
          memcpy(temp,element1,size);
          memcpy(element1,element2,size);
          memcpy(element2,temp,size);    /* Exchange             */
     
        }
      }
   }
   free(temp);
}

int compareBigger(int x, int y){
if (x > y){
return(1);
}
return(0);
}
