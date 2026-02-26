#include <ctime>
#include <cstdlib>
#include <iostream>

int main()
{
    srand(time(0));
    int random_number = rand() % 101;
    std::cout << "Number guessing game from 1-100\nType your first guess: ";
    int user_input;

    while (true)
    {
        std::cin >> user_input;
        if (random_number > user_input) 
        {
            std::cout << "\nYour guess was too low!\n Try again: ";
        }

        else if (random_number < user_input)
        {
            std::cout << "\nYour guess was too high!\n Try again: ";
        }

        else
        {
            std::cout << "\nYou guessed the correct number! It was: " << random_number;
            break;
        }
    }
    return 0;
}