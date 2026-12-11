#include <stdio.h>

int main(void) {
    int tab[5] = {2, 5, 8, 11, 14};

    printf("Nombres pairs :\n");
    for (int i = 0; i < 5; i++) {
        /* BUG : % 2 == 1 affiche les nombres impairs au lieu des pairs */
        if (tab[i] % 2 == 1) {
            printf("%d\n", tab[i]);
        }
    }

    return 0;
}
