#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int jouer(int secret) {
    int guess;
    int try = 0;

    do {
        printf("Ton essai : ");
        scanf("%d", &guess);
        try++;

        if (guess < secret) {
            printf("Trop petit !\n");
        } else if (guess > secret) {
            printf("Trop grand !\n");
        }
    } while (guess != secret);
    
    printf("Bravo ! Trouvé en %d tentatives.\n", try);
    return try;
}

int main(void) {
    srand(time(NULL));
    int secret = rand() % 100 + 1;

    printf("=== Devine le nombre (1-100) ===\n");
    jouer(secret);

    return 0;
}