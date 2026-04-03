#include <stdio.h>

//function prototype
int sum(int,int);

//function defination 
int sum( int x , int y ){
printf("the sum is %d\n", x+y);
return (x+y);
}

int main(){
    int a=5;
    int b=4; 

    sum(a,b);

    int a1=22;
    int a2=32;

    sum(a1,a2);

    return 0;

}