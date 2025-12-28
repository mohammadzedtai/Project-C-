#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char password[100];
    int letter = 0, digit = 0, special = 0;

    printf("Create tour password: ");
    scanf("%s", password);

    if (strlen(password) < 6)
    {
        printf("your passsword is not Strong.\n");
        return 0;
    }
    for (int i = 0; password[i] != '\0'; i++)
    {
        if (isalpha(password[i]))
        {
            letter = 1;
        }
        else if (isdigit(password[i]))
        {
            digit = 1;
        }
        else
        {
            special = 1;
        }
    }
    if (letter && digit && special)
    {
        printf("your password is Strong.\n");
    }
    else
    {
        printf("your password is not Strong.\n");
    }
    return 0;
}