#include <stdio.h>

int main(void) {
    int choix;
    double valeur;

    printf("=== Convertisseur universel ===\n");
    printf("1. Kilometres -> Miles\n");
    printf("2. Kilogrammes -> Livres\n");
    printf("3. Celsius -> Fahrenheit\n");
    printf("4. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    if (choix == 4) {
        printf("Au revoir !\n");
        return 0;
    }

    printf("Valeur a convertir : ");
    scanf("%lf", &valeur);

    if (choix == 1) {
        printf("%.2f km = %.2f miles\n", valeur, valeur * 0.621371);
        return 0;
    } else if (choix == 2) {
        printf("%.2f kg = %.2f livres\n", valeur, valeur * 2.20462);
        return 0;
    } else if (choix == 3) {
        printf("%.2f C = %.2f F\n", valeur, valeur * 9.0 / 5.0 + 32.0);
        return 0;
    } else {
        printf("Erreur : choix invalide.\n");
        return 1;
    }
}