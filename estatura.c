#include <stdio.h>
int main(void){
    int np;
    float e , contador , prom;
    int i;

    printf("Introduce el numero de personas");
    scanf("%i",&np);
    contador = 0;
    for(i= 0;i<np;i++){
        scanf("%.3f",&e);
        if(e>0)
        contador=contador+e;
        else
        break;
    }
    prom = contador /np ;
    printf("El promedio de la estatura es:",prom);
    return 0;
}
