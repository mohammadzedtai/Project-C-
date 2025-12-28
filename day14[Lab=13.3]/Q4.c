#include <stdio.h>

int main() {
    int r;
    printf("Enter array's Row & column size:");
    scanf("%d",&r);
       int a[r][r];
    int i, j, S = 0;

    printf("Enter elements for 5x5 array:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < r; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < r; j++) {
            if (i == 0 || i == 4 || j == 0 || j == 4) {
                S += a[i][j];
            }
        }
    }

    printf("\nOutput:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < r; j++) {
            printf(" %d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\nThe Sum of boundary elements of an Array = %d\n", S);

    return 0;
}