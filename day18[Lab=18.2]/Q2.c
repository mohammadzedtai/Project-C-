#include <stdio.h>


int Length(char str[]) {
    int i = 0;
    while(str[i] != '\0') {
      i++;
    }

       return i;   
}

int main() {
    char str[100];

    printf("Enter any string: ");
    scanf("%s", str);  

    int len = Length(str);
    printf("Length is: %d\n", len);

    return 0;
}
