#include <stdio.h>

int main (){
    int row,col;
    printf("Enter the value of row: ");
    scanf("%d",&row);
    printf("Enter the value of column: ");
    scanf("%d",&col);
    int arr[row][col],i,j;
    printf("Enter the value of 2d array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    printf("The sum of minor diagonal of array is: ");
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            if(i+j==col-1)
            sum+=arr[i][j];
        }
    }
    printf("%d ",sum);
    return 0;
}