#include<stdio.h>
int positive_int(int arr[],int n){
    int count = 0;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            count++;
        }
    }
    printf("COUNT = %d\n",count);
    return count;
}

int main(){
    int arr[]={1,-3,4,5,2,-6};
    positive_int(arr,6);
}