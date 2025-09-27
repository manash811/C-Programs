#include<stdio.h>

void variable(int* ptr){
    *ptr=*ptr * 10;
    printf("Ten times the value of i is %d\n",(*ptr));
    
}
int main(){
    int i=10;
    int* ptr=&i;
    printf("The value of i is %d\n",i);
    variable(ptr);
    return 0;
}