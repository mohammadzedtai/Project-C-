#include <stdio.h>
#include <ctype.h>

int main()
{
    int i;
    char u[] = "hello world";
    char l[100];

    for (int i = 0; u[i] ; i++)
    {
        l[i] = toupper(u[i]);
    }

    printf("%s \n %s", u, l);
    return 0;
}



// #include <stdio.h>

// int main() {
//     char str[100];
//     int i;

//     printf("Enter any string: ");
//     fgets(str, sizeof(str), stdin);  

//     for(i = 0; str[i] != '\0'; i++) {
//         if(str[i] >= 'a' && str[i] <= 'z') {
//             str[i] = str[i] - 32;   
//         }
//     }

//     printf("Uppercase string: %s", str);
//     return 0;
// }