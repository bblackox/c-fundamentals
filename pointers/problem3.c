// Write a program to change the value of a variable to ten times of its current using function.
#include <stdio.h>

void change_to_ten_times(int*); //function prototype

void change_to_ten_times(int*a){     //function defination
    *a = *a * 10;
}
int main(){
    int x=20;
    printf("the value of x is %d\n", x);
     change_to_ten_times(&x);
    printf("the value of &x is %d\n", x);
    
    return 0;

}
