#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a value a: ");
    scanf("%d",&a);

    printf("Enter a value b: ");
    scanf("%d",&b);

    printf("\n");
    c=a;
    a=b;
    b=c;
    printf("value a %d",a);
    printf("value b %d",b);
    printf("value c%d",c);


    return 0;
}







// #include <stdio.h>

// int main() {
//     int a, b, temp;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     printf("Before swapping: a = %d, b = %d\n", a, b);

//     // Swapping using third variable
//     temp = a;
//     a = b;
//     b = temp;

//     printf("After swapping: a = %d, b = %d\n", a, b);

//     return 0;
// }
