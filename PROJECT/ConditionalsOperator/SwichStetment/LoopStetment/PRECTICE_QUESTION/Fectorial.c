#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int fectorial = 1;
    for(int i=1; i<=n; i++){
        fectorial = fectorial * i;
    }
    printf("The fectorial is %d", fectorial);
    return 0;
}