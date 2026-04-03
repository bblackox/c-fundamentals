#include <stdio.h>
#include <stdlib.h>

int main(){
    float n = 5;
    float *ptr;
    scanf("%d",&n);

    ptr=(float*) malloc (n * sizeof (float));

    ptr[0]=5.88;
    ptr[1]=8.66;
    ptr[2]=8098;
    ptr[3]=9.98;
    ptr[4]=6.23;
    printf("%f\n",ptr[0]);
    printf("%f\n",ptr[1]);
    printf("%f\n",ptr[2]);
    printf("%f\n",ptr[3]);
    printf("%f\n",ptr[0]);

    return 0;
}