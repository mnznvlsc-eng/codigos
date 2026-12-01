#include<stdio.h>
int main(void){
    int n,r,suma;
    n=0;
    suma=0;
    printf("Ingresa el rango:");
    scanf("%i",&r);
    while(n<=r){
        suma=n+suma;
        n+=1;
        printf("Numero:%i\n",n);
    }
    printf("la suma de todos los numeros son:",suma);

    return 0;
}