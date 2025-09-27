#include<stdio.h>
void pattern(int);

void pattern(int n){
    int i,j;
    for(i=1;i<=n;i++){
    for(j=1;j<=i;j++)
        if(i%2!=0){
            printf("*");
        }
        else{
            printf(" ");
        }
        printf(" \n");
    }
    return;
}
int main(){
    int n=10;
    pattern(n);
    return 0;
}