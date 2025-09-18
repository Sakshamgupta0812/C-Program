#include <stdio.h>

int main()
 {
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("\n AND (a & b) = %d", a & b);
    printf("\n OR  (a | b) = %d", a | b);
    printf("\n XOR (a ^ b) = %d", a ^ b);
    printf("\n NOT (~a) = %d", ~a);
    printf("\nNOT (~b) = %d", ~b);
    return 0;
}
