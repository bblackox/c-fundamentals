#include <stdio.h>
#include <string.h>

//user defined 
struct student{
int roll;
float cgpa;
char name [100];
};

int main(){
 struct student s1;
 s1.roll=1324;
 s1.cgpa=9.2;
 strcpy (s1.name,"Anupam\n");
 printf ("student name = %s",s1.name);
 printf ("student roll no.=%d\n",s1.roll);
 printf ("student cgpa=%2f\n",s1.cgpa);

 return 0;
}