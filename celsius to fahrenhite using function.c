#include<stdio.h>
float temperature(float T);

float temperature(float T){
    return (T*9/5)+32;
}

int main(){
    printf("The value in fahrenhite is %f\n",temperature(37));
    return 0;
}
