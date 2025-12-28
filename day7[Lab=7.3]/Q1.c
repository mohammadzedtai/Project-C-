#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a Value of trhe First number : ");
    scanf("%d",&b);

    printf("Enter a Value of trhe Second number : ");
    scanf("%d",&a);

    printf("Enter a Value of trhe Third number : ");
    scanf("%d",&c);

 (a>b)? printf("The minmum value is : %d",b):
(b>c)? printf("The minmum value is : %d ",c):
 printf("The minmum value is : %d",a);



    return 0;
}