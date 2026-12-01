#include <stdio.h>

int main(void) {
    int num;

    do {
        printf("Ingresa un numero: ");
        scanf("%i", &num);

        if (num != 0) {
            printf("El numero es: %i\n", num);
        }
        else {
            printf("El numero es 0. Intente de nuevo.\n");
        }

    } while (num == 0);

    return 0;
}
