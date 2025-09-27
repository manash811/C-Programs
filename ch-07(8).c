#include <stdio.h>
int main()
{
    
    int arr[3][10];
    int mul[3];
    
    printf("Enter 3 numbers ");
    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &mul[i]);
        for (int j = 0; j < 10; j++)
        {
            arr[i][j] = mul[i] * (j + 1);
            printf("%d  ", arr[i][j]);
        }
        printf("\n");
    }
}
