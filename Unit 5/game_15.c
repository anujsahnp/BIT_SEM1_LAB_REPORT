// Number Guessing game

#include <stdio.h>

int main() {
    int secret = 45; 
    int guess = 0;

    printf("--- Guess the Secret Number (1-100) ---\n");

    while (guess != secret) {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        if (guess > secret) {
            printf("Too high!\n"); 
        } else if (guess < secret) {
            printf("Too low!\n"); 
        } else {
            printf("Correct! You found it.\n"); 
        }
    }

    return 0;
}