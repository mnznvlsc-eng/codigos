#include <stdio.h>

int main(void) {
    int n = 0, nm, b = 0;

    printf("Ingresa el valor de nm: ");
    scanf("%i", &nm);

    for (int i = 2; i <= nm; i++) {
        n = n + 2;

        if (b == 0) {
            printf("+");
            b = 1;
        }
        else {
            printf("-");
            b = 0;
        }

        printf("1/%i\n", n);
    }

    return 0;
}
