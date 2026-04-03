#include <stdio.h>
int main(){
    int n=4;
     for(int i=0; i<n; i++){
    //if i=0---->print 1 star
    //if i=1---->print 3 star
    //if i=2---->print 5 star
    //formula for no. of stars according to the question is (2*i+1)

        for(int j=0; j<2*i+1; j++){
        printf("*");}
     
        printf("\n");}

     return 0;
}