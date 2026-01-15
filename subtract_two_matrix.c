#include <stdio.h>

int main (){
    int row,col;
    printf("Enter the value of row: ");
    scanf("%d",&row);
    printf("Enter the value of column: ");
    scanf("%d",&col);
    int arr[row][col],brr[row][col],crr[row][col],i,j;
    printf("Enter the value of 1st array: \n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Enter the value of 2st array: \n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    printf("subtract of two array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            crr[i][j]=arr[i][j]-brr[i][j];
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }
    return 0;
}