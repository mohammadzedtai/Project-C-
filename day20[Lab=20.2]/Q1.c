#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the array's size: ");
    scanf("%d", &n);

    int arr[n];
    int *p = arr;      

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", (p + i)); 
    }

    for (i = 0; i < n; i++) {
        *(p + i) = (*(p + i)) * (*(p + i));
    }

    printf("\nReversed array elements:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d", *(p + i));
        printf("  ");
    }

    return 0;
}
