#include <stdio.h>
int main(void)
{
    int a = 0, b = 0;
    int sum, diff, product;
    float division;
    int andResult, orResult, notA, notB;
    printf("Enter First Number: ");
    scanf("%d", &a);
    printf("Enter Second Number: ");
    scanf("%d", &b);
    sum = a + b;
    diff = a - b;
    product = a * b;
    division = (float)a / b;
    andResult = (a && b);
    orResult = (a || b);
    notA = !a;
    notB = !b;
    printf("Sum  %d\n", sum);
    printf("Difference %d\n", diff);
    printf("Multiplication %d\n", product);
    printf("Division %.2f\n", division);
    printf("a && b is %d\n", andResult);
    printf("a || b is %d\n", orResult);
    printf("!a is %d\n", notA);
    printf("!b is %d\n", notB);
};