#include <stdio.h>

void print(int n) {
    if(n == 0) return;
    printf("%d\n", n);
    print(n - 1);
    printf("%d\n", n);
}

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    print(n);
    return 0;
}