#include <stdio.h>

int main() {
    int S, i,S1,j;
    
    printf("Enter array size: ");
    scanf("%d", &S);

    printf("Enter array size: ");
    scanf("%d", &S1);

    int a[S][S1], b[S][S1], c[S][S1];


    printf("\nEnter array A's elements:\n");
    for(i = 0; i < S; i++) {
       for(int j=0;j<S1;j++){
         printf("a[%d][%d] = ",i,j);
        scanf("%d", &a[i][j]);
       }
    }

 
    printf("\nEnter array B's elements:\n");
    for(i = 0; i < S; i++) {
        for(int j=0;j<S1;j++){
         printf("b[%d][%d] = ",i,j);
        scanf("%d", &b[i][j]);
       }
    }


    for(i = 0; i < S; i++) {
        for(int j=0;j<S1;j++){
       c[i][j] = a[i][j] + b[i][j];
       }
       
    }


    printf("\nArray C is:\n");
    for(i = 0; i < S; i++) {

         for(int j=0;j<S1;j++){
      printf(" %d ",c[i][j]);
    }
    printf("\n");
       }
        

    return 0;
}