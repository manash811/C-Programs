#include<stdio.h>

void swap(int* a ,int* b);

void swap(int* a ,int* b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int a=24;
    int b=54;
    swap(&a,&b);
    printf("%d  %d\n",a,b);
    return 0;
}