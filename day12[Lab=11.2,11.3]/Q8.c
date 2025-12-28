#include <stdio.h>
int main()
{
    int n = 5;
    for (int i = n; i >= 1; i--)
    {
       
        for (int k = 1; k <= i; k++)
        {

            printf("%d ", k);
        }
         for (int j = 4; j >= i; j--)
        {
            printf("  ");
        }


         for (int j = i; j <= 4; j++)
        {
            printf("  ");
        }

         for (int k = i; k >= 1; k--)
        {

            printf("%d ", k);
        }
        
        printf("\n");
    }


    //part2
        for (int i = 1; i <= n; i++)
    {
       
        for (int k = 1; k <= i; k++)
        {

            printf("%d ", k);
        }
         for (int j = 4; j >= i; j--)
        {
            printf("  ");
        }


         for (int j = i; j <= 4; j++)
        {
            printf("  ");
        }

         for (int k = i; k >= 1; k--)
        {

            printf("%d ", k);
        }
        
        printf("\n");
    }


    return 0;
}