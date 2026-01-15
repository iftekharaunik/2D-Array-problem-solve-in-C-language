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
    int count=0;
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        if(arr[i][j]==0)
        count++;
        }
    }
    if(count>((row*col)/2))
    printf("This matrix is a sparse matrix");
    else
    printf("This matrix is not a sparse matrix");
    return 0;
}