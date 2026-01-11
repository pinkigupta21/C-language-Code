#include <stdio.h>

int main() {
    int x;
    printf("Enter Marks : ");
    scanf("%d", &x);
    if(x>=81 && x <= 100) printf("very good");
    if(x>=61 && x <= 80) printf("good");
    if(x>=81 && x <= 60) printf("Average");
    if(x <= 40) printf("fail");
    return 0;
}