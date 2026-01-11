#include <stdio.h>

int main() {
    int n, isComposite = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("%d is neither prime nor composite.\n", n);
        return 0;
    }

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            isComposite = 1;
            break;
        }
    }

    if (isComposite)
        printf("%d is a composite number.\n", n);
    else
        printf("%d is a prime number.\n", n);

    return 0;
}
