#include <stdio.h>
void swap (int* a, int* b);

void swap (int* a, int* b){
    int (temp);
    temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int a=5, b=7;
    swap(&a, &b);
    printf("the value of a is %d and value of b is %d", a,b);
    return 0;
}