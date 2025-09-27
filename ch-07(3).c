#include<stdio.h>
int main(){
    int arr[10];

    
    for (int i=1;i<=10;i++)
    {
        arr[i]=5*(i);
        printf("5 X %d=%d\n",i,arr[i]);
        
    }
}