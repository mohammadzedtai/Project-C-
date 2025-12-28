#include<stdio.h>
int main(){
    int num, num1, num2, result;

    printf("enter any number: ");
    scanf("%d", &num);

    num2 = num % 10;

    num1 = num;
    while(num1 >= 10){
        num1 = num1 / 10;
    }

    result = num1 + num2;

    printf("The sum of first and last digit: %d\n", result);

    return 0;
}