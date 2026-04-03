#include <stdio.h>
int main(){
    int arr[3][3];

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){

        printf("enter the value of arr[%d][%d]\n", i,j);
        scanf("%d", &arr[i][j]);
        }
    }

    //for (int i=0; i<3; i++){
    //  for(int j=0; j<3; j++){
    //    printf("the value of  arr[%d][%d] is %d\n",i,j,arr[i][j]);
    //}
    //}
    for (int i=0; i<3; i++){
        for(int j=0; j<3; j++){
           printf("%d ",arr[i][j]);   //both above (commented out) and this is correct you can use any
        }
        printf("\n");
    }
    return 0;
}