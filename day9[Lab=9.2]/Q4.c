#include <stdio.h>

int main()
{
    int i, n;
    int a = 0, b = 1,c;
    printf("Enter a value: ");
    scanf("%d", &n);

    printf("%d %d",a,b);

    for (i = 0; i <= n;i++)
    {
        c = a + b;
        printf("%d\n",c);
        a=b;
        b=c;
    }

    return 0;
}