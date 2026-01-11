#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);
    int Reverse = 0;
    while(n>0){
        int last_digit = n % 10;
        n = n / 10;
        Reverse = Reverse * 10;
        Reverse = Reverse + last_digit;
    }
    printf("Reverse of given number is : %d ",Reverse);
    return 0;
}