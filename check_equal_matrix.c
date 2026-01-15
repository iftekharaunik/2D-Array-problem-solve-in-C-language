#include <stdio.h>

int main (){
    int row,col;
    printf("Enter the value of row: ");
    scanf("%d",&row);
    printf("Enter the value of column: ");
    scanf("%d",&col);
    int arr[row][col],brr[row][col],crr[row][col],j,i;
    printf("Enter the value of 1st 2d array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        scanf("%d",&arr[i][j]);
        }
    }
      printf("Enter the value of 2nd 2d array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        scanf("%d",&brr[i][j]);
        }
    }
    int equal=1;
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            if(arr[i][j]!=brr[i][j]){
        equal=0;
        break;}
        }
        if (equal == 0)
            break;
    }
    if(equal==1)
    printf("This two array is equal");
    else
    printf("This two is not equal");
    return 0;
}