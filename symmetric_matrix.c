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
    if(row != col){
        printf("This is not a square matrix, so it cannot be symmetric.\n");
        return 0;
    }
    int test=0;
     for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        if(arr[i][j]!=arr[j][i])
        test=1;
        }
        if(test==1)
        break;
    }
    if(test==0)
    printf("This is symmetric metrix");
    else
    printf("This is not symmetric metrix");
    return 0;
}