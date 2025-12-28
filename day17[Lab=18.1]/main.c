#include <stdio.h>

void cube(int num) {
    int result=num*num*num;
    printf("cube is: %d",result);
    
}

int main() {
    int number;

    printf("Enter any number: ");
    scanf("%d", &number);

    cube(number);
    
    return 0;
}
