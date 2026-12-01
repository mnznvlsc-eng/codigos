/*Una empresa tiene el registro de las horas que trabaja diariamente
un empleado durante la semana(seis dias) y requiere determinar
el total de estas, asi como el sueldo que recibira por horas trabajadas*/

#include<stdio.h>
int main(void){
    int hrs , total=0;
    float sueldo;
    printf("Ingrese las horas trabajadas por dia: \n");
    for(int i=1;i<=6;i++){
        printf("Dia %d: ",i);
        scanf("%d",&hrs);
        total+=hrs;
    }
    printf("El total de horas trabajadas en la semana es: %d\n", total);
    printf("Ingrese el sueldo por hora: ");
    scanf("%f", &sueldo);
    printf("El sueldo total es: %.2f\n", total * sueldo);   
    return 0;
}
