#include <stdio.h>
int main(){
    int marks[3]={65,76,84};

    for(int i=0; i<3; i++)
    {
        printf("the values of array at index %d is %d\n", i ,marks[i]);
    }
    return 0;
}