#include <stdio.h>
int main(){


    char A='E';
    for (int i = 'A'; i<=A; i++)
    {
       for (int j=i; j >='A'; j--)
       {
        printf("%c",j);
       }
       printf("\n");
    }
    return 0;
}