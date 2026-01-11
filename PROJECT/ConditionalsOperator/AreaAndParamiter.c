#include <stdio.h>

int main() {
    int l, b;
    printf("Enter length: ");
    scanf("%d", &l);
    
    printf("Enter breadth: ");
    scanf("%d", &b);
    
    int area = l * b;
    int parameter = 2 * (l + b);
    
    if(area > parameter) {
        printf("Area is greater than perimeter.\n");
    }
    else if(area < parameter) {
        printf("Perimeter is greater than area.\n");
    }
    else {
        printf("Area and perimeter are equal.\n");
    }
    return 0;
}