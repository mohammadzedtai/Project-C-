#include <stdio.h>
int main()
{
    int S1,S3;
    float S = 0,S2;

    printf("Enter array's row size:");
    scanf("%d",&S1);

     printf("Enter array's column size:");
    scanf("%d",&S3);

    int a[S1][S3];
    printf("Enter array's elements:\n");
    for (int i = 0; i <S1; i++)
    {
        for(int j=0;j<S3;j++){

            printf("a[%d][%d]=",i,j);
        scanf("%d",&a[i][j]);
        S += a[i][j];
        }
    }
   S2 = S / (S1*S3);
    printf("Average of an Array:%f",S2);
}