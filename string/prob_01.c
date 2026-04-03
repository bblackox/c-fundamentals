#include <stdio.h>
int main(){
    char str[7];
    //scanf("%s", str);
    for(int i=0; i<7; i++){
      scanf("%c", &str);
    }
    str[6]= '\0';
    printf("%s",str);

    return 0;
}