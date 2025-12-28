#include <stdio.h>
int main()
{
    int S1;
     float S=0;
    printf("Enter array's row & column size:");
    scanf("%d",&S1);


    int a[S1][S1];
    
    for (int i = 0; i <S1; i++)
    {
       for(int j=0;j<S1;j++){
         printf("a[%d][%d]=",i,j);
        scanf("%d",&a[i][j]);
       }
    }

    for(int i = 0; i < S1; i++) {
        S += a[i][S1 - 1 - i];
    }
    
       printf("\nThe sum of diagonal elements of an Array: %f\n", S);

    return 0;
}