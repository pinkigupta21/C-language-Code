#include <stdio.h>

int main() {
    int A, B;
    char Ch;

    printf("Enter operator (+, -, *, /):\n");
    scanf(" %c", &Ch);  // Space before %c to skip any leftover newline

    printf("Enter first number:\n");
    scanf("%d", &A);

    printf("Enter second number:\n");
    scanf("%d", &B);

    switch (Ch) {
        case '+':
            printf("Result: %d\n", A + B);
            break;
        case '-':
            printf("Result: %d\n", A - B);
            break;
        case '*':
            printf("Result: %d\n", A * B);
            break;
        case '/':
            if (B != 0)
                printf("Result: %d\n", A / B);
            else
                printf("Error: Division by zero!\n");
            break;
        default:
            printf("Invalid operator!\n");
    }

    return 0;
}


