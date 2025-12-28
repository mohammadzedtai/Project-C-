#include <stdio.h>
int main()
{
int i,value;
printf("Enter a value: ");
scanf("%d",&value);
    for(int i=1;i<=10;i++){

        

        printf("%d X %d = %d\n",value,i,value*i);
    }

    return 0;
}
