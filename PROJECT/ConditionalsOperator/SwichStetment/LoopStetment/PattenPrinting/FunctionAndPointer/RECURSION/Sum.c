#include <stdio.h>

void sum1ToN(int n, int sum) {
    if (n == 0) {
        printf("Sum = %d\n", sum);
        return;
    }
    sum1ToN(n - 1, sum + n);
}

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    sum1ToN(n, 0); 
    return 0;
}