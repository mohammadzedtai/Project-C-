#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter a value a: ");
    scanf("%d",&a);

    printf("Enter a value b: ");
    scanf("%d",&b);

    printf("\n");
    a=b;
    b=a;
    printf("value a %d\n",a);
    printf("value b %d\n",b);

    return 0;
}


// #include <stdio.h>

// int main() {
//     int a, b;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     printf("Before swapping: a = %d, b = %d\n", a, b);

//     // Swapping without third variable (using arithmetic)
//     a = a + b;
//     b = a - b;
//     a = a - b;

//     printf("After swapping: a = %d, b = %d\n", a, b);

//     return 0;
// }
