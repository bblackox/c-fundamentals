#include <stdio.h>
int main(){
    int n;
    printf("the vale of n : ");
    scanf("%d", &n);

    for(int i=1; i<n; i++){
        printf("the value of i is %d\n", i);
    }
    return 0;
}
