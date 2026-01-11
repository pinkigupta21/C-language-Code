#include <stdio.h>

int main() {
    int x;
    printf("Enter a Number: ");
    scanf("%d", &x);

    if ((x % 5 == 0 || x % 3 == 0) && x % 15 != 0) {
        printf("The number is divisible by 5 or 3 but not 15.\n");
    } else {
        printf("The number is divisible by 15 or not divisible by 5 or 3.\n");
    }

    return 0;
}
