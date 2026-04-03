#include <stdio.h>

int main(){
    FILE *fptr;
    fptr=fopen("Test.txt" , "r");

    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));



    //fprintf(fptr, "%c",'M');
    //fprintf(fptr, "%c",'A');
    //fprintf(fptr, "%c",'n');
    //fprintf(fptr, "%c",'g');
    //fprintf(fptr, "%c",'o');

    fclose(fptr);
    return 0;
}
