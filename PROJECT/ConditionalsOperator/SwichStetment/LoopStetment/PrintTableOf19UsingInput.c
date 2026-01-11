#include<stdio.h>
int main() {
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    for(int i = 1; i <= 10; i =i+ 1) {
            printf("%d ", i * n);
    }
    return 0;
}