#include <stdio.h>

int main() {
    int days, weeks;

    printf("Enter number of days: ");
    scanf("%d", &days);

    weeks = days / 7; 
    switch (weeks) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thrusday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:
            printf("%d weeks\n", weeks);
    }

    return 0;
}
