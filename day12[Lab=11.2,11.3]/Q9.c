#include <stdio.h>
int main()
{
    int n = 5;


    //part-1
    for (int i = n; i >= 1; i--)
    {
    
    
      
        // numbers
       
   for (int j=1; j <=i; j++)
       {
        printf("%d",j);
       }

       //spece
         for (int k = i; k <= 4; k++)
        {
            printf(" ");
        }


       
        printf("\n");
    }




    //part-2

        for (int i = 2; i <= n; i++)
    {
    
    
      
        // numbers
       
   for (int j=1; j <=i; j++)
       {
        printf("%d",j);
       }

       //spece
         for (int k = i; k <= 4; k++)
        {
            printf(" ");
        }


       
        printf("\n");
    }




    return 0;
}