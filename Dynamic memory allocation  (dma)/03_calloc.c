#include <stdio.h>
#include <stdlib.h>
int main(){
    int n,i;
    float *ptr;
    scanf("%d",&n);

    ptr=(float*)calloc(n, sizeof (float));

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &ptr[i]);
    }

    printf("Entered elements are:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
}