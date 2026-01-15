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
            if(i>j && arr[i][j]!=0){
            test=1;
            break;
            }
        }
        if(test==1){
            break;
        }
    }
    int sum=0;
    if(test==0){
        printf("This is upper triangle matrix\n");
          for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
        sum= sum+arr[i][j];
        }
    }
    printf("Sum of upper triangular matrix: %d",sum);
    }
    else
    printf("This is not upper triangular matrix!");
    return 0;
}