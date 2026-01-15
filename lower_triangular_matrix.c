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
for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(i<j){
                arr[i][j]=0;
            }
        }
    }
    printf("Output lower triangle matrix: \n");
    for(int i=0;i<n;i++){
        for(int j=0; j<n; j++){
            printf("%d ",arr[i][j]);

        }
        printf("\n");
    }
    return 0;
}