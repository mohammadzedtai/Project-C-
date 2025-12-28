#include <stdio.h>
int main()
{
    printf("\n");
    printf("\n");
    printf("1.Write aProgram to find the area of a circle.\n");
    printf("\n");
    printf("\n");
    printf("Use Formula:");

    int r;
    int e;
    int o;
    scanf("%d",&r);
    scanf("%d",&e);
    scanf("%d",&o);
    float result = r * e * o / 100.0;
    printf("%d %d %d %f\n",r,e,o,result);

    printf("Where p is the principal amount,r is the rate,and n is time in a month");

    return 0;
}