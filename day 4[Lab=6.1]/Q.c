#include <stdio.h>
int main()
{
    int x,y;
    printf("Enter a value x: ");
    scanf("%d",&x);

    printf("Enter a value y: ");
    scanf("%d",&y);


    float result = (x+y)*(x+y)*(x+y);
    printf("Answer:%f",result);
    
    return 0;
}