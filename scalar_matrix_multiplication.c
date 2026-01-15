#include <stdio.h>

int main (){
    int row,col;
    printf("Enter the value of row: ");
    scanf("%d",&row);
    printf("Enter the value of column: ");
    scanf("%d",&col);
    int arr[row][col],brr[row][col],i,j,n;
    printf("Enter the value of 2d array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        scanf("%d",&arr[i][j]);
        }
    }
     printf("Enter any number to multiply with matrix A: ");
    scanf("%d", &n);
      for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        brr[i][j]= n*arr[i][j];
        }
    }
    printf("The value of array is:\n");
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}