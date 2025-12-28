#include <stdio.h>

void findCubes(int *arr, int rows, int cols) {
    int i, j;
    printf("\nCubes of elements in the 2D array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            int val = *(arr + i * cols + j);
            printf("%d\t", val * val * val);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    printf("Enter elements of the 2D array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("arr[%d][%d] = ",i,j,arr[rows][cols]);
            scanf("%d", &arr[i][j]);
        }
    }

    findCubes((int *)arr, rows, cols);

    return 0;
}
