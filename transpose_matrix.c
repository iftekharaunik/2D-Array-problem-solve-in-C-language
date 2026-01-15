#include <stdio.h>

int main (){
    int row,col;
    printf("Enter the value of row: ");
    scanf("%d",&row);
    printf("Enter the value of column: ");
    scanf("%d",&col);
    int arr[row][col],brr[col][row],i,j;
    printf("Enter the value of 2d array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        scanf("%d",&arr[i][j]);
        }
    }
    printf("The value of array is:\n");
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            brr[i][j]=arr[j][i];
        printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}