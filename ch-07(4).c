#include<stdio.h>
int main(){
    int arr[10];
    int x;
    printf("Enter the value of x: ");
    scanf("%d",&x);
    for(int i=1;i<=10;i++){
        arr[i]=(x)*i;
        printf("%d * %d = %d\n",x,i,arr[i]);
    }
    return 0;
}