//enter address (house no.,block,city,state)
#include <stdio.h> 
#include <string.h>
 
typedef struct address{
    int house;
    int block;
    char city[100];
    char state[50];
}add;

void printadd(struct address add);

int main(){
   struct address add[5];
   printf("enter info of person1: ");
   scanf("%d",&add[0].house);
   scanf("%d",&add[1].block);
   scanf("%s",add[2].city);
   scanf("%s",add[3].state);
   
   printf("enter info of person2: ");
   scanf("%d",&add[0].house);
   scanf("%d",&add[1].block);
   scanf("%s",add[2].city);
   scanf("%s",add[3].state);
   
   printf("enter info of person3: ");
   scanf("%d",&add[0].house);
   scanf("%d",&add[1].block);
   scanf("%s",add[2].city);
   scanf("%s",add[3].state);
   
   printf("enter info of person4: ");
   scanf("%d",&add[0].house);
   scanf("%d",&add[1].block);
   scanf("%s",add[2].city);
   scanf("%s",add[3].state);
   
   printf("enter info of person5: ");
   scanf("%d",&add[0].house);
   scanf("%d",&add[1].block);
   scanf("%s",add[2].city);
   scanf("%s",add[3].state);
   
   printadd(add[0]);
   printadd(add[1]);
   printadd(add[2]);
   printadd(add[3]);
   printadd(add[4]);
   
   return 0;
}
void printadd(struct address add){
    printf("address is: %d, %d, %s, %s\n",add.house,add.block,add.city,add.state);
}