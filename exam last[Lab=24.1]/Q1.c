#include <stdio.h>

int main() {
    int scores[5], total = 0;
    char grades[5], grade;
    const char *subjects[] = {"Maths", "Hindi", "English", "Gujarati", "Science"};
    float averg;

    for (int i = 0; i < 5; i++) {
        printf("Enter marks for %s: ", subjects[i]);
        scanf("%d", &scores[i]);


        total += scores[i];

        grades[i] = (scores[i] >= 90) ? 'A' :
                    (scores[i] >= 70) ? 'B' :
                    (scores[i] >= 60) ? 'C' :
                    (scores[i] >= 50) ? 'D' :
                    (scores[i] >= 40) ? 'E' : 'F';
    }

    averg = total / 5.0;

    if (averg >= 90)
        grade = 'A';
    else if (averg >= 70)
        grade = 'B';
    else if (averg >= 60)
        grade = 'C';
    else if (averg >= 50)
        grade = 'D';
    else if (averg >= 40)
        grade = 'E';
    else
        grade = 'F';


        printf("\n-------- Result --------\n");

    for (int i = 0; i < 5; i++) {
        printf("\n%s - Marks: %d, Grade: %c\n", subjects[i], scores[i], grades[i]);

        switch (grades[i]) {
            case 'A':
                printf("  Excellent work!\n");
                break;
            case 'B':
                printf("  Well done.\n");
                break;
            case 'C':
                printf("  Good job.\n");
                break;
            case 'D':
                printf("  You could do better.\n");
                break;
            case 'E':
                printf("  You passed, but improvement is needed.\n");
                break;
            case 'F':
                printf("  Sorry, you failed.\n");
                break;
            default:
                printf("  Invalid grade.\n");
        }
    }

    printf("\n------------------------\n");
    printf("  Total Marks = %d\n", total);
    printf(" Average Marks = %.2f\n", averg);
    printf("  Overall Grade = %c\n", grade);
    printf("------------------------\n");

    return 0;
}