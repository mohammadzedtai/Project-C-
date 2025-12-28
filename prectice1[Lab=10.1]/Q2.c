#include<stdio.h>
int main(){
    int num, value = 0;

    printf("Enter any number: ");
    scanf("%d", &num);

    if(num == 0){
        value = 1;
    }else{
        while(num != 0){
            num = num / 10;
            value++;
        }
    }

    printf("Total number of digits: %d\n", value);

    return 0;
}