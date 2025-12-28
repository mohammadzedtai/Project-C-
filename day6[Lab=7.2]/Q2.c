#include <stdio.h>

int main() {
    int a, b, c, d, maximum;

    // Input
    printf("Enter a value of the first number: ");
    scanf("%d", &a);
    printf("Enter a value of the second number: ");
    scanf("%d", &b);
    printf("Enter a value of the third number: ");
    scanf("%d", &c);
    printf("Enter a value of the fourth number: ");
    scanf("%d", &d);

    // Nested if else-if
    if (a > b && a > c && a > d) {
        maximum = a;
    }
    else if (b > c && b > d) {
        maximum = b;
    }
    else if (c > d) {
        maximum = c;
    }
    else {
        maximum = d;
    }

    // Output
    printf("The maximum value is: %d\n", maximum);

    return 0;
}
