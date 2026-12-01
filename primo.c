#include <stdio.h>

int main(void) {
    int n, j = 2;
    int contador = 0;

    scanf("%i", &n);

    for (int i = 0; j <= n / 2; i++) {
        if (n % j == 0) {
            contador++;
        }
        j++;
    }

    if (contador == 0 && n > 1) {
        printf("El numero es primo\n");
    }
    else {
        printf("El numero no es primo\n");
    }

    return 0;
}
