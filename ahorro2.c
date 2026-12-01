/*/*Se requiere un algoritmo para determinar cuanto ahorrara
una persona en un año, si al final de cada mes deposita variables cantidades
de dinero; ademas, se requiere saber cuanto lleva ahorrado cada mes. Realice
el diagrama de flujo, el pseudocodigo para representarlo, utilizando un ciclo
apropiado*/

#include <stdio.h>
int main(void){
    int ahorro , deposito , ahorro_ac = 0 ;
    for(int i = 0; i <= 12 ; i ++ ){
        printf("Digite la cantidad depositada del mes:\n");
        scanf("%i",&deposito);
        ahorro = ahorro+deposito;
        printf("El ahorro del mes:%i \n ",deposito);

    }
    printf("El ahorro total del año es:%i",ahorro);
}
