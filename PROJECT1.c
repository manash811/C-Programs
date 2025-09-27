#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int randomnumber = (rand() % 100) + 1;
    // printf("Random number:%d\n",randomnumber);
    int no_of_guesses = 0;
    int guessed;

    do
    {
        no_of_guesses++;
        printf("Guess the number\n");
        scanf("%d", &guessed);
        if (guessed > randomnumber)
        {
            printf("Lower number please!\n");
        }
        else if (guessed < randomnumber)
        {
            printf("Higher number please!\n");
        }
        else
        {
            printf("You guessed the number in %d guesses \n", no_of_guesses);
        }

    } while (guessed != randomnumber);
}