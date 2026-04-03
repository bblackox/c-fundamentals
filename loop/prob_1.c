#include <stdio.h>
int main(){
    int n;

    scanf("%d", &n);

    for(int i=0; i<=10; i++)
    printf("the value is %d*%d=%d\n", n,i,n*i);

    return 0;
}