#include <stdio.h>
int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    int sum = 0;

    if (n % 2 == 0) {  // Check if the whole number is even
        while (n > 0) {
            int last_digit = n % 10;
            sum = sum + last_digit;
            n = n / 10;
        }
        printf("Sum of digits is %d\n", sum);
    } else {
        printf("The number is odd. No digits summed.\n");
    }

    return 0;
}
