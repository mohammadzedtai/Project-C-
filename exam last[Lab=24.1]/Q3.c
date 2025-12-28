#include <stdio.h>

void printOdd(int arr[], int size) {
    printf("Odd elements: ");
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0)
            printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100]; 
    int size;

    printf("Enter your arry's ");
    scanf("%d", &size);

    printf("Enter your elements:");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printOdd(arr, size);

    return 0;
}