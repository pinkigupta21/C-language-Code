#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int fectorial = 1;
    for(int i=1; i<=n; i++){
        fectorial = fectorial * i;
        printf("The fectorial of %d is %d\n", i, fectorial);
    }
    return 0;
}