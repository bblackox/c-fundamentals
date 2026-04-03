#include <stdio.h>
#include <string.h>

//user defined 
struct student{
int roll;
float cgpa;
char name [100];
};

int main(){
struct student s1 = {1432,8.9,"adipurush"};
printf("roll no.=%d\n",s1.roll);
printf("cgpa=%f\n",s1.cgpa);
printf("name=%s\n ",s1.name);
 return 0;
}