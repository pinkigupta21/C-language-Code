#include <stdio.h>

int main() {
    int n, i, j, space, star;
    printf("Enter half height: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        space = n - i;
        star = 2 * i - 1;
        for (j = 1; j <= space; j++) printf(" ");
        for (j = 1; j <= star; j++) printf("*");
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        space = n - i;
        star = 2 * i - 1;
        for (j = 1; j <= space; j++) printf(" ");
        for (j = 1; j <= star; j++) printf("*");
        printf("\n");
    }
    return 0;
}
