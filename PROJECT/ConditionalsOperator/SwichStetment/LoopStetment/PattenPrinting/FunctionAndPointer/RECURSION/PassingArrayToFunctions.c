#include<stdio.h>
void change(int x[5]){
    x[2] = 90;
}
int main(){
    int arr[5] = {5,7,5,2,3};
    printf("%d\n",arr[2]);
    change(arr);
    printf("%d\n",arr[2]);
    return 0;
}