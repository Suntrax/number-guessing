package main

import (
	"fmt"
	"math/rand/v2"
)

func main() {
	var random_number int = rand.IntN(100)
	var user_input int
	fmt.Print("Number guessing game from 1-100\nType your first guess: ")

	for {
		fmt.Scan(&user_input)
		if random_number > user_input {
			fmt.Print("\nYour guess was too low!\n Try again: ")
		}

		if random_number < user_input {
			fmt.Print("\nYour guess was too high!\n Try again: ")
		}

		if random_number == user_input {
			fmt.Printf("\nYou guessed the correct number! It was: %d", random_number)
			break
		}
	}
}
