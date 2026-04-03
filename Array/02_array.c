#include <stdio.h>
int main(){
    int marks[5];
    printf("enter the marks of 5 students\n");

    scanf("%d",&marks[0]);
    scanf("%d",&marks[1]);
    scanf("%d",&marks[2]);
    scanf("%d",&marks[3]);
    scanf("%d",&marks[4]);

    printf("the value of marks 0 1 2 3 4 is %d %d %d %d %d %d",marks[0],marks[1],marks[2],marks[3],marks[4]);
    return 0;
}
//this question is also be solved by using for loop