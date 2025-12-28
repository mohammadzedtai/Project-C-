#include <stdio.h>

int main() {
    int row, col,i,j;
    printf("Enter the array's row size: ");
    scanf("%d", &row);
    
    printf("Enter the array's column size: ");
    scanf("%d", &col);

    int a[row][col];

    printf("\nEnter array's elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    int rl = a[0][0];
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            if(a[i][j] > rl) {
                rl = a[i][j];
            }
        }
    }

    printf("\nThe largest element is: %d\n", rl);

    return 0;
}
