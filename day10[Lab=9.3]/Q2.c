#include <stdio.h>
int main()
{
int n,value=1;
printf("Enter a value: ");
scanf("%d",&n);
    for(int i=1;i<=n;i++){

        value *=i;

    }
    printf("The factorial is:%d",value);
    return 0;
}