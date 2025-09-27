#include<stdio.h>

int value(int*);

int value(int* j){
    
}

int main(){
    int i=20;
    int* j=&i;
    printf("The value of i is %d\n",i);
    value(j);
    return 0;
}