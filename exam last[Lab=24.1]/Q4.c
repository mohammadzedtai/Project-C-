#include <stdio.h>

int main()
{
    int arr[100];
    int size;
    int *ptr = arr;

    printf("Enter your Arry's: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Even elements: ");
    for (int i = 0; i < size; i++)
    {
        if (*(ptr + i) % 2 == 0)
        {
            printf("%d ", *(ptr + i));
        }
    }

    printf("\n");
    return 0;
}