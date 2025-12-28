#include <stdio.h>
int main()
{
int n,value=0;
printf("Enter any numder: ");
scanf("%d",&n);
    for(int i=1;i<=n;i++){

        value +=i;

    }
    printf("The sum of all number:%d",value);
    return 0;
}
