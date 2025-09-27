#include<stdio.h>
float avg(int a,int b,int c);

float avg(int a,int b,int c){
     return (float)(a+b+c)/3;
    
}
int main(){
    printf("The average  is %f\n",avg(5,10,8));
    return 0;
}

