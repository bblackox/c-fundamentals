#include <stdio.h>
int main(){
    int n;

    scanf("%d", &n);

    for(int i=10; i>0; i--)
    printf("the value is %d*%d=%d\n", n,i,n*i);

    return 0;
}