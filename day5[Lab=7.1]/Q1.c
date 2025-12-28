#include <stdio.h>
int main()
{
    int a;
    printf("enter the first value: ");
    scanf("%d", &a);

    int b;
    printf("enter the second value: ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("The minimum value is: %d", b);
    }
    else{
        printf("The maximum value.");
    }
    return 0;
}