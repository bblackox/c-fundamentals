#include <stdio.h>
int main(){

    int product=1;
    int n=18;

    for(int i=1; i<=n; i++){
        product *= i;}
    printf("the factorial is %d\n",product);

    return 0;
}