#include<stdio.h>
// function prototype
void product(int ,int);

// function definition
void product(int x,int y){
    printf("The value of product is %d\n",x*y);

}
int main(){

   product(25,25);
    product(2,10);
    product(10,5);
    return 0;
}