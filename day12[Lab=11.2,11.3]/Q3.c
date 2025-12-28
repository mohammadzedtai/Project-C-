#include <stdio.h>
int main()
{
    int n = 5;
    for (int i = n; i >= 1; i--)
    {
        // spaces
        for (int k = 1; k <= i; k++)
        {
            printf(" ");
        }

        // numbers
           for (int j=i; j <=5; j++)
       {
        printf("%d",i);
    }
        
        printf("\n");
    }

    return 0;
}