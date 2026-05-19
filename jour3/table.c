#include <stdio.h>

int main(void) {
    int number;

    do {
        printf("Veuillez entrer un nombre :\n[0 pour quitter]\n");
        scanf("%d", &number);

        if (number != 0) {
            for (int i = 1; i <= 10; i++) {
                printf("%d x %d = %d\n", number, i, number * i);
            }
        }
    } while (number != 0);

    printf("Au revoir\n");
    return 0;
}