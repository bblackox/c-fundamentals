//5. Write a program using a function which calculates the sum and average of two 
///numbers. Use pointers and print the values of sum and average in main().
#include <stdio.h>
 
int* sum(int a, int b){
   int s=a+b;
   int* ptr=&s;
printf("the sum is %d\n", s);
   return ptr; 
}
float* average(int a, int b){
    float avg=(a+b)/2.0;
    int* ptr= &avg;
printf("the average is %f\n", avg);
   return ptr;
}

int main(){
    int x=4;
    int y=9;
    
    int* ptr1;
    float* ptr2;
     sum(x,y);
     average(x,y);

     printf("the address of sum is %u and of average is %u", ptr1,ptr2);

    return 0;
}