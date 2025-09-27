#include <stdio.h>
int main()
{
    int a = 4, b = 2, c = 6, d = 32;
    if (a > b && a > c && a > d)
    {
        printf("a is greatest");
    }
    else if (a < b && b > c && b > d)
    {
        printf("b is greatest");
    }
    else if (c > b && a < c && c > d)
    {
        printf("c is greatest");
    }
    else
    {
        printf("d is greatest");
    }
    return 0;
}