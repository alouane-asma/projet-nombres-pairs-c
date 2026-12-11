#include <stdio.h>

int main(void) {
    int tab[5] = {2, 5, 8, 11, 14};

    printf("Nombres pairs :\n");
    for (int i = 0; i < 5; i++) {
        /* CORRECTION : % 2 == 0 affiche bien les nombres pairs */
        if (tab[i] % 2 == 0) {
            printf("%d\n", tab[i]);
        }
    }

    return 0;
}