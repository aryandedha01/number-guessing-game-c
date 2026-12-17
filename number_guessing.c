#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int random_num;
    int guessed;
    int no_of_guesses = 0;

    srand(time(0));

    random_num = (rand() % 100) + 1;

    do {
        printf("Guess The Number: ");
        scanf("%d", &guessed);

        if (guessed > random_num) {
            printf("Lower Number Please!\n");
        }
        else if (guessed < random_num) {
            printf("Higher Number Please!\n");
        }

        no_of_guesses++;

    } while (guessed != random_num);

    printf("Congratulations! You guessed the number!\n");
    printf("You guessed the number in %d guesses.\n",
           no_of_guesses);

    return 0;
}
