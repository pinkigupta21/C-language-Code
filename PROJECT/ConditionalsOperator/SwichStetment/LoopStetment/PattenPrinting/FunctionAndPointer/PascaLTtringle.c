#include <stdio.h>
int factorial(int n) {
    int f = 1;
    for(int i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}

int ncr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n;

    printf("Enter number of rows for Pascal's Triangle: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(int space = 0; space < n - i - 1; space++) {
            printf("  ");
        }

        for(int j = 0; j <= i; j++) {
            int val = ncr(i, j);
            printf("%4d", val);  
        }
        printf("\n");
    }

    return 0;
}