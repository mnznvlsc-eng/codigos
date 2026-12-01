/*Se requiere un algoritmo para determinar, de N cantidades,
cuantas son menores o iguales a cero y cu´antas mayores a cero. Realice
el diagrama de flujo, el pseudoc´odigo para representarlo, utilizando el ciclo
apropiado.*/

#include <stdio.h>
int main(void){
int n, nm , nmr , nc;
int nn ; 
 printf("Ingrese la cantidad de numeros:");
 scanf("%i",&n);

 nm = 0;
 nmr = 0;
 nc = 0;
 for (int i= 0; i<n ; i++){
    printf("Escriba el numero:");
    scanf("%i", &nn);

    if (nn > 0){
        nm++;
    }
    else if( nn < 0){
       nmr++;
    }
    else{
       nc++;
    }
 }
 printf("La cantidad de numeros mayores a cero es:%i\n",nm);
 printf("La cantidad de numeros menores a cero es:%i\n",nmr);
 printf("La cantidad de numeros iguales a cero es:%i\n",nc);
return 0;
}
