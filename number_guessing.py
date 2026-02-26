import random

if __name__ == '__main__':
    random_number: int = random.randint(1, 100)
    print("Number guessing game from 1-100\nType your first guess: ")


    while True:
        user_input = int(input("Guess a number between 1 and 100: "))
        if random_number > user_input:
            print("\nYour guess was too low!\n Try again: ")
            
        elif random_number < user_input:
            print("\nYour guess was too high!\n Try again: ")

        else:
            print(f"\nYou guessed the correct number! It was: {random_number}")
            break