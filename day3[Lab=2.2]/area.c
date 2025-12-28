
#include <stdio.h>
int main()
{
    printf("\n");
    printf("1.Write aProgram to find the area of a circle.\n");
    printf("\n");
    printf("Use Formula:\n");
    printf("\n");

    float PI = 3.14;
    float r;
    printf("Enter value is r: ");
    scanf("%f",&r);
    float result = PI * r * r;
    printf("%f %f\n",r,result);

    return 0;
}