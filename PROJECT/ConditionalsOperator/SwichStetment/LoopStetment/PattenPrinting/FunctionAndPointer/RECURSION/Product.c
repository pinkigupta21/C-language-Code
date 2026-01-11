#include<stdio.h>
int main(){
    int arr[] = {5,8,1,9,4,7,5,2,8};
    int n = sizeof(arr)/4;
    int product = 1;
    for(int i=0; i<n; i++){
        product = product * arr[i];
    }
    printf("%d",product);
    return 0;
}