#include <stdio.h>

int sum(int n) {
    if (n == 1) return 1;
    int recAns = n + sum(n - 1);
    return recAns;
}

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    printf("Sum is: %d", sum(n));
    return 0;
}