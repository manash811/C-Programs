#include<stdio.h>
int sum(int);

int sum(int n){
     int s=0;
    for(int i=1;i<=n;i++){

        s=s+i;
    }
    return s;
}
int main(){
    int n=10;
    printf("The sum of first %d natural numbers is %d\n",n,sum(n));
    return 0;
}