#include <stdio.h>

int main() {
    int row, col;
    printf("Enter the number of rows: ");
    scanf("%d", &row);
    printf("Enter the number of columns: ");
    scanf("%d", &col);

    if(row != col) {
        printf("This is not a square matrix, so it can't be an identity matrix.\n");
        return 0;
    }

    int arr[row][col], i, j;
    printf("Enter the elements of the 2D array:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int isIdentity = 1;
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            if((i == j && arr[i][j] != 1) || (i != j && arr[i][j] != 0)) {
                isIdentity = 0;
                break;
            }
        }
        if(isIdentity == 0)
            break;
    }

    if(isIdentity==1)
        printf("This is an identity matrix.\n");
    else
        printf("This is not an identity matrix.\n");

    return 0;
}
