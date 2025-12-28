#include <stdio.h>
int main()
{

    printf("\n");
    printf("1.Write aProgram to perform all arithmetic operators such as + , - , *,/ and %%.");
    printf("\n");
    printf("\n");
    printf("For example,\nOutpiut:");
    printf("\n");
    printf("\n");
    printf("Addition of 12 and 6 is 18\n");
    printf("Subtraction of 12 and 6 is 6\n");
    printf("Multipliction of 12 and 6 is 72\n");
    printf("Division of 12 and 6 is 2\n");
    printf("Modulo of 12 and 6 is 0\n");
    printf("\n");
    printf("\n");




    int add = 12 ;
    int add1 = 6 ;

    int result =add + add1 ;
    printf("%d + %d = %d\n",add,add1,result);

    int sub =add - add1 ;
    printf("%d - %d = %d\n",add,add1,sub);

    int mul =add * add1 ;
    printf("%d * %d = %d\n",add,add1,mul);

    int Divi =add / add1 ;
    printf("%d / %d = %d\n",add,add1,Divi);

    int Mul =add % add1 ;
    printf("%d %% %d = %d\n",add,add1,Mul);

    printf("\n");
    printf("\n");
    printf("2.Write a Program to find a square of a number in a rectangular box.\n");
    printf("\n");
    printf("\n");
    printf("For example,\nOutput:");
    printf("\n");
    printf("\n");


    int squ = 5;
    int squre = squ * squ;
    printf("--------------\n");
    printf("|            |\n");
    printf("| %d X %d = %d |\n",squ,squ,squre); 
    printf("|            |\n");
    printf("--------------\n");
    printf("\n");

    return 0;
}