#include <stdio.h>

int sum(int, int);

int sum(int a, int b){
    return a + b;
}

int main(){
    printf("the sum of 4 and 10 is %d", sum(4, 10));
    return 0;
}