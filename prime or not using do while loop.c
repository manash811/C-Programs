#include<stdio.h>
int main()
{
     int n=53;
    int prime=1;
    if(n==0 || n==1)
    {
        prime=0;
    }
    else{
        int i=2;
        do 
        {
            if(n%i==0 && n!=2)
           { 
            prime=0;
        }
        i++;
        }while(i<n);
        if(prime)
        {
            printf("%d is a prime",n);
        }
        else
        {
            printf("%d is not a prime",n);
        }
        return 0;
    }
}