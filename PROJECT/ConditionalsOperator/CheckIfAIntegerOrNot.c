#include<stdio.h>
int main(){
    int f;
    printf("Enter a number :");
    scanf("%f",&f);
    int x = (int)f;
    int a = (float)x;
    if(f-a == 0)
    printf("Number is Interer :");
    if(f-a > 0)
    printf("Number is not Integer");
    return 0;
}