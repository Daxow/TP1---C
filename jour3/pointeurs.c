#include <stdio.h>

void min_max(int tab[], int n, int *pmin, int *pmax) {
    *pmin = tab[0];
    *pmax = tab[0];
    for (int i = 1; i < n; i++) {
        if (tab[i] < *pmin) {
            *pmin = tab[i];
        }
        if (tab[i] > *pmax) {
            *pmax = tab[i];
        }
    }
}

double moyenne(int tab[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += tab[i];
    }
    return total / (double)n;
}

int main(void) {
    int notes[6] = {14, 17, 9, 12, 18, 7};
    int min, max;

    min_max(notes, 6, &min, &max);
    printf("%d\n", min);
    printf("%d\n", max);
    printf("%.2f\n", moyenne(notes, 6));

    return 0;
}