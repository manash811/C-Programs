#include<stdio.h>


void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void reverse(int arr[],int n){
    for(int i=0;i<n/2;i++){
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    } 
}
int main(){
    int arr[]={1,2,3,4,5};
    printarray(arr,5);
    reverse(arr,5);
    printarray(arr,5);
}