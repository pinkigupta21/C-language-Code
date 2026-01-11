#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter first Number : ");
    scanf("%d", &a);

    printf("Enter second Number : ");
    scanf("%d", &b);

    printf("Enter third Number : ");
    scanf("%d", &c);
    if ((a > b) && (a > c)) {
        printf("%d is gretest! \n",a);
    }
    if ((b > a) && (b > c)) {
        printf("%d is gretest! \n",b);
    }
    if ((c > a) && (c > b)) {
        printf("%d is gretest! \n",c);
    }
    return 0;
}