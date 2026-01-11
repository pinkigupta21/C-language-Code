#include <stdio.h>
int main() {
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);

    int sum = 0;
    int LastDigit;

    while (n != 0) {
        LastDigit = n % 10;
        sum = sum + LastDigit;
        n = n / 10;
    }

    printf("The sum of digits is %d", sum);
    return 0;
}
