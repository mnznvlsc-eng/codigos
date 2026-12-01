#include <stdio.h>

int main(void) {
    int a, b;
    int contador;
    int np = 0, nnp = 0;

    printf("Ingrese la cantidad de numeros:\n");
    scanf("%i", &a);

    for (int i = 1; i <= a; i++) {
        int j;
        contador = 0;

        printf("Digite un numero:\n");
        scanf("%i", &b);

        for (j = 2; j <= b / 2; j++) {
            if (b % j == 0) {
                contador++;
                break;
            }
        }

        if (b > 1 && contador == 0) {
            np++;
        }
        else {
            nnp++;
        }
    }

    printf("La cantidad de numeros primos es: %i\n", np);
    printf("La cantidad de numeros no primos es: %i\n", nnp);

    return 0;
}
