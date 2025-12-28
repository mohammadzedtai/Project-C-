#include <stdio.h>

int sumArray(int arry[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arry[i];
    }
    return sum;
}

int main() {
    int M, i;

    printf("Enter array size: ");
    scanf("%d", &M);

    int arr[M];

    printf("Enter array elements:\n");
    for(i = 0; i < M; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int result = sumArray(arr, M);
    printf("The sum of an Array: %d\n", result);

    return 0;
}
