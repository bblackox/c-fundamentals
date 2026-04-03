#include <stdio.h>
int main(){
    int i=5;
    printf("the value of i is %d\n", i);

    i= i + 5;  //10
    printf("the value of i is %d\n", i);

    printf("the value of i is %d\n", i++); //10
    printf("the value of i is %d\n", i); //11


    //i++ print i first and then increment i (post increment operator)
    //++i increment i first and then prints i (post increment operator)
 return 0;
}