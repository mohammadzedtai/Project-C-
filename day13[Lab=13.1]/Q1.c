#include <stdio.h>
int main()
{
    int S1;
    printf("Enter array size:");
    scanf("%d",&S1);

    int a[S1];
    printf("Enter array elements:\n");
    for (int i = 0; i <S1; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
    }
    
    printf("Length of an Array:%d",S1);
}