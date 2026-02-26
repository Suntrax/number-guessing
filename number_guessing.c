#include <time.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    srand(time(NULL)); 
    int random_number = rand() % 100; 
    int user_input;
    printf("Number guessing game from 1-100\nType your first guess: ");
    
    while (1==1)
    {
        scanf("%d", &user_input);
        if (random_number > user_input) 
        {
            printf("\nYour guess was too low!\n Try again: ");
        }

        else if (random_number < user_input)
        {
            printf("\nYour guess was too high!\n Try again: ");
        }

        else
        {
            printf("\nYou guessed the correct number! It was: %d", random_number);
            break;
        }

    }
    return 0;
}