#include <stdio.h>
int main()
{
  
    for (int i = 1; i <= 5; i++)
    {
        // spaces
        for (int k = i; k <= 5; k++)
        {
            printf(" ");
        }

          // numbers
         for (int j=1; j <=i; j++)
       {
        printf("*");
       }

          // numbers
       for (int j = i-1; j >= 1; j--)
            {
          
                  printf("*");
           
            }
       
        
        printf("\n");
    }

     

    return 0;
}
