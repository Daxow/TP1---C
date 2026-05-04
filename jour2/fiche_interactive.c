#include <stdio.h>

int main(void) {
    char prenom[50];
    int age;
    float note;

    printf("Prénom : ");
    scanf("%49s", prenom);

    printf("Age : ");
    scanf("%d", &age);

    printf("Note moyenne : ");
    scanf("%f", &note);

    printf("\n[Fiche étudiant]\n");
    printf("Prénom       : %s\n", prenom);
    printf("Age          : %d ans\n", age);
    printf("Note moyenne : %.2f/20\n", note);

    return 0;
}