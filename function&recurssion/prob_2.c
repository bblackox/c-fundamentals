#include <stdio.h>

float C2f(float);
float C2f (float c){
float C2f=(9.0/5.0)*c+32;
printf("the value of temperature in ferenheight %.2f\n", C2f);

return C2f;
}

int main(){
    float c1=45;
    C2f (c1);

    float c2=4;
    C2f (c2);
    return 0;
}
