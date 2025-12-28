#include <stdio.h>
#include <string.h>

int main()
{
    char email[50],password[20];
    char rightemail[]="admin@gmail.com";
    char rightpassword[]="123456";

    printf("Enter your Email: ");
    scanf("%s",email);

    printf("Enter your password: ");
    scanf("%s",password);

    if(strcmp(email,rightemail)== 0 && strcmp(password,rightpassword)== 0){
        printf("Login successful....\n");
    }else{
        printf("login faild. invalid Credentials.\n");
    }
    return 0;
}