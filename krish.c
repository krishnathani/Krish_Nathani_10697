#include <stdio.h>

int main() {
    int secret = 72;      
    int guess;
    int attempts = 5;   

    printf("🎯 Welcome to the Number Guessing Game!\n");
    printf("You have %d attempts to guess the number.\n\n", attempts);

    for (int i = 1; i <= attempts; i++) {
        printf("Attempt %d: Enter your guess: ", i);
        scanf("%d", &guess);

        if (guess == secret) {
            printf("✅ Congratulations! You guessed the correct number.\n");
            return 0;
        } 
        else if (guess > secret) {
            printf("📉 Too high!\n");
        } 
        else {
            printf("📈 Too low!\n");
        }
    }

    printf("\n❌ Game Over! You've used all attempts.\n");
    printf("The correct number was %d.\n", secret);

    return 0;
}