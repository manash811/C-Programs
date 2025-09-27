#include<stdio.h>
int main()
{
    int a =75;
    int *ptr=&a;
    printf("The value of a is %x\n",&ptr);
    printf("The address of a is %x\n", *ptr);
    return 0;
}