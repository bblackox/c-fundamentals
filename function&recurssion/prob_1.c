#include <stdio.h>

float average(int a, int b, int c){
    float avg = (a + b + c) / 3.0;
    printf("The average of a, b and c is %f\n", avg);
    return avg;
}

int main(){
    int a1 = 4;
    int b1 = 3;
    int c1 = 5;

    average(a1, b1, c1);  // <-- Call the function here

    return 0;
}
