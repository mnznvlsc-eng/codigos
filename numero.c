/*Se requiere un algoritmo para determinar, de N cantidades,
cu´antas son menores o iguales a cero y cu´antas mayores a cero. Realice
el diagrama de flujo, el pseudoc´odigo para representarlo, utilizando el ciclo
apropiado.*/

#include <stdio.h>
int main() {
    int n, i, menores_o_iguales = 0, mayores = 0;
    float cantidad;

    printf("Ingrese el numero de cantidades: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Ingrese la cantidad %d: ", i + 1);
        scanf("%f", &cantidad);
        if (cantidad <= 0) {
            menores_o_iguales=menores_o_iguales + 1;
        } else {
            mayores=mayores + 1;
        }
    }

    printf("Cantidad de numeros menores o iguales a cero: %d\n", menores_o_iguales);
    printf("Cantidad de numeros mayores a cero: %d\n", mayores);

    return 0;
}
