// #include <stdio.h>
// int main(){


//     for (int i = 1; i<=5; i++)
//     {       for (int j=i; j <=5; j++)
//        {
//         printf("%d",j);
//        }
//        printf("\n");
//     }
//     return 0;
// }


#include <stdio.h>
int main(){

    for (int i = 5; i>=1; i--)
    {      
       
        for (int j=1; j <=i; j++)
       {
       if(j%2!=0){
        printf(" 1");
       }else{
        printf(" 0");
       }
       }
       printf("\n");
    }
    return 0;
}