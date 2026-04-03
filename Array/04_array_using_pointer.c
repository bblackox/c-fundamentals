#include <stdio.h>
int main(){
int marks[]={76,87,94,68};
 
//for only first element of array we can also write
//int* ptr= marks;
int* ptr= &marks[0];

for(int i=0; i<4; i++)
{
   // printf("the marks at index %d is %d\n",i,marks[i]);
    printf("the marks at index %d is %d\n",i,*ptr);
    ptr++;
}

return 0;
}