#include <stdio.h>
#include <math.h>

int main() {
    int a;
    printf("Enter the base: ");
    scanf("%d", &a);

    int b;
    printf("Enter the power: ");
    scanf("%d", &b);

    int p = (int)pow(a, b);
    printf("%d raised to the power %d is %d\n", a, b, p);

    return 0;
}