#include <stdio.h>
int main()
{
int  a,b,c;

printf("enter avalue of first num");
scanf("%d",&a);

printf("enter avalue of second num");
scanf("%d",&b);

printf("enter avalue of third num");
scanf("%d",&c);

if (a<b)
{
   if(a<c)
   {
    printf("a is min %d \n",a);
   }
   else{
    printf("c is min %d\n",c);
   }
}
else{
    if(b<c)
    {
        printf("b is  min %d\n",b);
    }
    else{
        printf("c is min %d\n",c);

    }
}


return 0;
}