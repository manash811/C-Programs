#include<stdio.h>
int main(){
    int marks[5]={45,56,67,78,74};

    for (int i=0;i<5;i++){

        printf("The address of %d is %u\n",i,&marks[i]);


    }
    return 0;

}