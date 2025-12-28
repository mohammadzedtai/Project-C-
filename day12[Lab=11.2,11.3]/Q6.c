#include <stdio.h>
int main()
{
    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        // spaces
        for (int k = i; k >= 1; k--)
        {
            printf(" ");
        }

        // numbers
        for (int j = n; j >= i; j--)
        {
            printf("%d", j);
        }
        
        printf("\n");
    }

    return 0;
}
