#include <stdio.h>
int main()
{
    int number, choice;
    printf("press 1 for English\n");
    printf("press 2 for Hindi\n");
    printf("press 3 for GUjrati\n");
    printf("enter your choice:");
    scanf("%d", &number);

 switch (number)
    {
    case 1:
        printf("press 1 for Internet Rechrge\n");
        printf("press 2 for Top-up Rechrge\n");
        printf("press 3 for Special Rechrge\n");
        printf("enter your choice:");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("You have successfully done a Internet Rechrge\n");
            break;
        case 2:
            printf("You have successfully done a Top-up Rechrge\n");
            break;
        case 3:
            printf("You have successfully done a Special Rechrge\n");
            break;
        default:
            printf("invailed Recharge\n");
        }
        break;

    case 2:
        printf("\nInternet Recharge ke liye 1 dabaiye\n");
        printf("Top-up Recharge ke liye 2 dabaiye\n");
        printf("Special Recharge ke liye 3 dabaiye\n");
        printf("Apna choise dijiye: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nAapne Safalta se Internet Recharge kar liya hai. \n");
            break;
        case 2:
            printf("\nAapne safalta se Top-up Recharge kar liya hai. \n");
            break;
        case 3:
            printf("\nAapne Safalta se Special Recharge KAr liys hai. \n");
            break;
        default:
            printf("\nGalat Seva Choice!\n");
        }
        break;

    case 3:
        printf("\nInterner Recharge mate 1 dabavo\n");
        printf("Top-up Recharge mate 2 dabavo\n");
        printf("Special Recharge mate 3 dabavo\n");
        printf("Tamaro choice nakho: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nTamane safalta purvak Internet Recharge karyu che. \n");
            break;
        case 2:
            printf("\nTamane safalta purvak Top-up Recharge karyu che. \n");
            break;
        case 3:
            printf("\nTamane safalta purvak Special Recharge karyu che. \n");
            break;
        default:
            printf("\nKhotu Service Choice!\n");
        }
        break;

    default:
        printf("\nInvalid Language choice!\n");
    }

    return 0;
}