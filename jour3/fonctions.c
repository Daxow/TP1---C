#include <stdio.h>

int minimum(int a, int b) {
    if (a < b) {
        return a;
    }
    return b;
}

int maximum(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int valeur_absolue(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}

int est_pair(int x) {
    if (x % 2 == 0) {
        return 1;
    }
    return 0;
}

long factorielle(int n) {
    long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main(void) {
    printf("%d\n", minimum(3, 7));
    printf("%d\n", maximum(3, 7));
    printf("%d\n", valeur_absolue(-5));
    printf("%d\n", est_pair(4));
    printf("%d\n", est_pair(7));
    printf("%ld\n", factorielle(5));
    printf("%ld\n", factorielle(10));
    return 0;
}