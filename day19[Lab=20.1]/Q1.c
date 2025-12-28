#include <stdio.h>
int main()
{
    int S1;
    printf("Enter array's size:");
    scanf("%d",&S1);

    int a[S1];
    printf("Enter array's elements:\n");
    for (int i = 0; i <S1; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
    }

    int *ptr = a; 
    printf("Square of each element:\n");
     for (int i = 0; i < S1; i++)
    {
         int result = (*(ptr + i)) * (*(ptr + i)); 
        printf(" %d",result);
    }


    


    return 0;
}

