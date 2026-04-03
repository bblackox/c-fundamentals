#include <stdio.h>
#include <string.h>

typedef struct bankaccount{
    int acc_no;
    char name[50];
} acc ;
int main(){
acc acc1={1236134,"shreyansh"};
acc acc2={1237452,"rajiv"};

printf("acc no.=%d\n",acc1.acc_no);
printf("name=%s\n",acc1.name);

printf("acc no.=%d\n",acc2.acc_no);
printf("name=%s\n",acc2.name);

    return 0;
}