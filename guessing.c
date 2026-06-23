#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char playAgain;
    do {

    int secret, guess, attempts = 0;

    srand(time(0));
    secret = (rand() % 100) + 1;


do{
    printf("Guess a number between 1 and 100: ");
    scanf("%d" , &guess);
    attempts++;

    if (guess > secret){
        printf("Too high!\n");
    } else if (guess < secret) {
        printf("Too low!\n");

    } else {
        printf("correct! you guessed it in %d tries.\n", attempts);
    }
} while  (guess != secret);

printf("play again? (y/n):");
scanf("%c" , &playAgain);

} while (playAgain == 'y' || playAgain == 'Y');

printf("Thanks for playing!\n");

return 0;


}

