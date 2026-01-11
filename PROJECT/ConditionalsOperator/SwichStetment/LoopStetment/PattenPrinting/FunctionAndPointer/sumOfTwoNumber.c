#include <stdio.h>

int sum(int a, int b) {
    return a + b;
}

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    int result = sum(6, 8);
    printf("Sum is: %d\n", result);

    return 0;
}
