#include<stdio.h>
int main(){
    int n;
    printf("enter The number :");
    scanf("%d",&n);
    
    int hf = 1;
    for(int i=n-1; i<=1; i++){
        if(n%i==0){
            hf = i;
            break;
        }
    }
    printf("Hifhtes factors is %d",hf);
    return 0;
}