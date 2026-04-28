#include <stdio.h>

int main(void) {
    char prenom[] = "Damien";
    int age = 21;
    float taille = 1.76f;
    char initiale = 'D';

    printf("+--------------------------------+\n");
    printf("|       FICHE D'IDENTITE         |\n");
    printf("+--------------------------------+\n");
    printf("| Prenom   : %-19s |\n", prenom);
    printf("| Age      : %-2d%-17s |\n", age, " ans");
    printf("| Taille   : %.2f%-15s |\n", taille, " m");
    printf("| Initiale : %-19c |\n", initiale);
    printf("+--------------------------------+\n");
    printf("| Code de sortie : 0 (succes)    |\n");
    printf("+--------------------------------+\n");

    return 0;
}