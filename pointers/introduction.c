#include <stdio.h>
int main(){
    int i=72;
    int* j=&i; // j is a pointer pointing to i
    int k=55;
    // pointer pointing to i means j store the vallue of i
    printf("the address of i is %p\n", &i);
    printf("the address of i is %p\n", j);
    printf("the address of i is %p\n",&k);
}
