#include <stdio.h>

int main(){
    FILE *fptr;
    fptr=fopen("NEWTest.txt" , "w");
    if(fptr == NULL){
        printf("file dosen't exist\n");
    }
    else{
        fclose(fptr);
    }
    
    return 0;
}