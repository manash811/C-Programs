#include<stdio.h>

void pass(int*);

void pass(int* j){

    printf("The passed value of i is %d\n", *j);
}
int main(){
    int i=20;
    int* j=&i;
    printf("The value of i is %d\n",i);
    pass(j);
    return 0;
}