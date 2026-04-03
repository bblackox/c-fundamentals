#include <stdio.h>
int main(){
    char st[30];
gets(st);   //there is safety issue with (gets) so we are adviced to use (fgets) on the place of (gets)
          //eroors are usually buffer overflow 
printf("%s\n", st);

return 0;
}