#include <stdio.h>

int main() {
    int x;
    printf("Enter x: ");
    scanf("%d", &x);

    int y;
    printf("Enter y: ");
    scanf("%d", &y);  

    printf("Before swapping: %d %d\n", x, y);
    x = x + y;
    y = x - y;
    x = x - y;

    printf("After swapping: %d %d\n", x, y);

    return 0;
}
