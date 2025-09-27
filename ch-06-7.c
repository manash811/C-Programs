#include<stdio.h>

void tenxvariable(int);

void tenxvariable(int i){
    i=i*10;
    printf("The 10X value of i is %d\n",i);
    
}

int main(){
    int i=10;
    int* ptr=&i;
    printf("The value of i is %d\n",i);
    tenxvariable(*ptr);
    printf("The value of i is %d\n",i);
    return 0;
}