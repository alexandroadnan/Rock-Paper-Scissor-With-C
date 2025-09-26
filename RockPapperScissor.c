#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int player, computer;

    srand(time(0)); // random seed

    printf("=== ROCK, PAPER, SCISSORS ===\n");
    printf("Choose your move:\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &player);

    if (player < 1 || player > 3) {
        printf("Invalid choice!\n");
        return 0;
    }

    computer = rand() % 3 + 1;

    // Show choices
    char *names[] = {"Rock", "Paper", "Scissors"};
    printf("You chose: %s\n", names[player - 1]);
    printf("Computer chose: %s\n", names[computer - 1]);

    // Decide winner
    if (player == computer) {
        printf("It's a draw!\n");
    } else if ((player == 1 && computer == 3) ||
               (player == 2 && computer == 1) ||
               (player == 3 && computer == 2)) {
        printf("You win!\n");
    } else {
        printf("Computer wins!\n");
    }

    return 0;
}
