#include <stdio.h>

int main(void) {
    int a, b;
    int contador = 0;
    int np = 0, nnp = 0;

    printf("Ingresa el inicio: ");
    scanf("%i", &a);

    printf("Ingresa el final: ");
    scanf("%i", &b);

    for (int i = a; i <= b; i++) {
        contador++;

        if (i % 2 == 0) {
            np++;
        }
        else {
            nnp++;
        }
    }

    printf("Cantidad de numeros pares: %i\n", np);
    printf("Cantidad de numeros impares: %i\n", nnp);
    printf("Cantidad total de numeros: %i\n", contador);

    return 0;
}
