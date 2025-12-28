#include <stdio.h>

float average2D(int arr[5][5], int rows, int cols) {
    int sum = 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            sum += arr[i][j];

    return sum / (rows * cols);
}

int main() {
    int arr[5][5];  
    int rows, cols;

    printf("Enter your arr rows: ");
    scanf("%d", &rows);
    printf("Enter your arr column: ");
    scanf("%d", &cols);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    float avg = average2D(arr, rows, cols);
    printf("Average = %.2f\n", avg);

    return 0;
}