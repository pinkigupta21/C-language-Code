#include<stdio.h>
int main(){
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    if(x>=99 && x<=1000){
        printf("the number is three digit number :");
    }
    else{
        printf("the number not is three digit number :");
    }
    return 0;
}