#include <stdio.h>

int main() {
    float bp, da, hra, gross;

    printf("Enter the basic salary of Ramesh: ");
    scanf("%f", &bp);

    da = 0.4 * bp;
    hra = 0.2 * bp;
    gross = bp + da + hra;

    printf("Basic Salary of Ramesh: %.2f\n", bp);
    printf("DA of Ramesh: %.2f\n", da);
    printf("HRA of Ramesh: %.2f\n", hra);
    printf("Gross Salary of Ramesh: %.2f\n", gross);

    return 0;
}