#include <stdio.h>

int somme(int tab[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += tab[i];
    }
    return total;
}

float moyenne(int tab[], int n) {
    return somme(tab, n) / (float)n;
}

int minimum(int tab[], int n) {
    int min = tab[0];
    for (int i = 1; i < n; i++) {
        if (tab[i] < min) min = tab[i];
    }
    return min;
}

int maximum(int tab[], int n) {
    int max = tab[0];
    for (int i = 1; i < n; i++) {
        if (tab[i] > max) max = tab[i];
    }
    return max;
}

int main(void) {
    int notes[8] = {14, 17, 9, 12, 18, 7, 15, 11};

    printf("%d\n", somme(notes, 8));
    printf("%.2f\n", moyenne(notes, 8));
    printf("%d\n", minimum(notes, 8));
    printf("%d\n", maximum(notes, 8));
    return 0;
}