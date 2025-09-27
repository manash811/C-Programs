#include<stdio.h>

int* sum(int a, int b){
    int s=a+b;
    int* ptr=&s;
    printf("The sum is %d\n",s);
    return ptr;
}
float* average(int a, int b){
    float avg=(a+b)/2.0;
    float* ptr=&avg;
    printf("The average is %f\n",avg);
    return ptr;
}

int main(){
   int a=10;
   int b=20;

   int* ptr1=sum(a,b);
   float* ptr2=average(a,b);
   printf("The address of sum and average is %u and %u\n",ptr1,ptr2);
   return 0;
}