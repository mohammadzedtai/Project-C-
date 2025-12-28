#include <stdio.h>
int main()
{
    printf("\n");
    printf("\n");
    printf("1.Write aProgram to find the area of a circle.\n");
    printf("\n");
    printf("\n");
    printf("Use Formula:");

    float PI = 3.14;
    float r;
    scanf("%f",&r);
    float result = 2 * PI * r;
    printf("%f %f\n",r,result);

    printf("Where r is the radius");
    return 0;
}