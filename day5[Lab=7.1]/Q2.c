#include <stdio.h>
int main()
{

    int first;
    printf("Enter any number: ");
    scanf("%d",&first);
//- me hui to true
    if(first < 0)
    {
        printf("this number is negative;");
    }
//+ me hui to true
     if(first > 0)
    {
        printf("this number is positive;");
    }
//0 me hui to true
     if(first == 0)
    {
        printf("this number is neutral;");
    }
return 0;
}