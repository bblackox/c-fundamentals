#include <stdio.h>

float force(float);
float force (float m){
float force= 9.8*m;
printf("the value of gravitational force due to earth is %.2f\n", force);

return force;
}

int main(){
    float m1=45.0;
   force (m1);

    float m2=4;
    force (m2);
    return 0;
}
