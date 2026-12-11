#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main() {
    srand(time(0));

    int randomNumber = (rand() % 100)+ 1;
    int no_of_guesses = 0;
    int guessed;
    // printf("Random Number : %d\n",randomNumber);
    do {
        printf("Enter your guess (between 1 and 100): ");
        scanf("%d", &guessed);
        if (guessed < randomNumber) {
            printf("Too low! Try again.\n");
        } else if (guessed > randomNumber) {
            printf("Too high! Try again.\n");
        }
        else {
            printf("Congratulations! You guessed the number!\n");
        }
        no_of_guesses++;
    } while (guessed != randomNumber);

    printf("You guessed the number in %d guesses!\n", no_of_guesses);

    return 0;
}