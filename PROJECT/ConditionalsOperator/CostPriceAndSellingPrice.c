#include <stdio.h>

int main() {
    int sp, cp;

    printf("Enter the selling price: ");
    scanf("%d", &sp);

    printf("Enter the cost price: ");
    scanf("%d", &cp);

    if (sp > cp) {
        printf("Profit\n");
    } 
    else if (sp < cp) {
        printf("Loss\n");
    } 
    else {
        printf("No profit and no loss\n");
    }
    return 0;
}