#include<stdio.h>
float force(float g,float m);

float force(float g,float m){
    return (m*g);
}
int main(){
    float g=9.8;
    float m=20;
    printf("The force of attraction on a body of mass %f is %f\n",m,force(g,m));
    return 0;
}