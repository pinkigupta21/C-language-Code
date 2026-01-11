#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d", &a);
    int b;
    printf("Enter a number : ");
    scanf("%d", &b);
    int power = 1;
    for(int i=1; i<=b; i++){
        power = power * a;
    }
    printf("The power of %d to %d is %d", a, b, power);
    return 0;
}