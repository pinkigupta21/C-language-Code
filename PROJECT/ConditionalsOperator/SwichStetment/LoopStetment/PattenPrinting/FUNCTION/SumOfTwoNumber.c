#include<stdio.h>
int add(int a, int b){
    return a + b;
}
int main(){
    int a;
    printf("Enter first number : ");
    scanf("%d", &a);
    int b;
    printf("Enter second number : ");
    scanf("%d", &b);
    int sum = add(a, b);
    printf("Sum of two number is : %d\n", sum);
    return 0;
}