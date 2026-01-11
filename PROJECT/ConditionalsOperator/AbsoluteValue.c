#include<stdio.h>
int main(){
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    if(x>=0) printf("%d",x);
    if(x<0)
    x = x * (-1);
    printf("%d",x);
    return 0;
}