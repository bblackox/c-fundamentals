#include <stdio.h>
#include <string.h>

struct student{
    int roll ;
    float cgpa;
    char name[50];
};
int main(){
    struct student ece[100];
    ece[0].roll = 1423;
    ece[0].cgpa = 8.9;
    *strcpy(ece[0].name, "vaibhav");
    printf("name = %s\n", ece[0].name);
    printf("roll no. = %d\n", ece[0].roll);
    printf("cgpa = %f\n", ece[0].cgpa);

return 0;
}