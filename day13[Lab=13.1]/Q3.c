#include <stdio.h>

int main() {
    int S, i;
    
    printf("Enter array size: ");
    scanf("%d", &S);

    int a[S], b[S], c[S];


    printf("\nEnter array A's elements:\n");
    for(i = 0; i < S; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

 
    printf("\nEnter array B's elements:\n");
    for(i = 0; i < S; i++) {
        printf("b[%d] = ", i);
        scanf("%d", &b[i]);
    }


    for(i = 0; i < S; i++) {
        c[i] = a[i] + b[i];
    }


    printf("\nResultant array after addition:\n");
    for(i = 0; i < S; i++) {
        printf("c[%d] = %d\n", i, c[i]);
    }

    return 0;
}