#include<stdio.h>

int main(void){

    int a , b , n;

    scanf("%d",&a);
    scanf("%i",&b);
    n = 0;
    for(int i = a ;i <=b ;i++){
   
    n++;
    printf("El numero es:%d\n",n);
    }
    printf(" De A a B posee un total de numeros de:%d",n);
    return 0;
}