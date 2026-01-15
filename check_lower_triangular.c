#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int test=0;
for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(i<j && arr[i][j]!=0){
            test=1;
            break;
            }
        }
        if(test==1){
            break;
        }
    }
    if(test==0)
    printf("This is lower triangle matrix: \n");
    else
    printf("This is not lower triangular matrix!");
    return 0;
}