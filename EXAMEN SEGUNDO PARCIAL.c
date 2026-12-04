
#include <stdio.h>

int main() {
    int digito, numero = 0, inverso = 0;
    int cantidad = 0, suma = 0;
    int pares = 0, impares = 0;
    int mayor = 0, posicion = 1;

    printf("Ingresa los digitos empezando por las unidades.\n");
    printf("Ingresa un numero negativo para terminar.\n");

    printf("Ingresa un digito: ");
    scanf("%d", &digito);

    while (digito >= 0) {

        if (digito == 0) {
            printf("El cero no es valido. Intenta nuevamente.\n");
        } else {

            numero = numero + digito * posicion;
            posicion = posicion * 10;

            inverso = inverso * 10 + digito;

            cantidad++;
            suma = suma + digito;

            if (digito % 2 == 0) {
                pares++;
            } else {
                impares++;
            }

            if (cantidad == 1 || digito > mayor) {
                mayor = digito;
            }
        }

        printf("Ingresa un digito: ");
        scanf("%d", &digito);
    }

    if (cantidad > 0) {

        printf("\nNumero: %d\n", numero);
        printf("Tiene %d cifras.\n", cantidad);
        printf("La suma es: %d\n", suma);
        printf("Cantidad de pares: %d\n", pares);
        printf("Cantidad de impares: %d\n", impares);
        printf("La cifra mas grande es: %d\n", mayor);
        printf("Al reves se lee: %d\n", inverso);

        if (numero == inverso) {
            printf("Es ganador.\n");
        } else {
            printf("No es ganador.\n");
        }

    } else {
        printf("No se ingresaron digitos validos.\n");
    }

    return 0;
}
