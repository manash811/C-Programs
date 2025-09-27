#include<stdio.h>

//function prototype
void array(int* i,int n);

void array(int* i,int n){
 *(++i)=400;
    
}

int main(){
    int arr[3]={23,34,4};
    int* ptr=arr;//int* ptr=&arr[0]
    printf("%d\n",arr[1]);
    array(ptr,3);
    printf("%d\n",arr[1]);
}