#include <stdio.h>
int main()
{
    int S1;
    float S = 0,S2;

    printf("Enter array size:");
    scanf("%d",&S1);

    int a[S1];
    printf("Enter array elements:\n");
    for (int i = 0; i <S1; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
        S += a[i];
    }
   S2 = S / S1;
    printf("Average of an Array:%.2f",S2);
}