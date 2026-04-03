#include <stdio.h>

int sum(int *, int *);

int sum(int* a, int* b){
    *a=6;
    *b=9;
    return *a + *b;
}

int main(){
   int x=4,y=10;
    printf("the sum of 6 and 9 is %d\n", sum(&x, &y)); //&x and &y is for the representation of address
    printf("the value of x is %d\n",x);
    printf("the value of y is %d\n",y);
    return 0;
}