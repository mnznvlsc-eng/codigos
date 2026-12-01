//Realice un algoritmo para generar n elementos de la sucesion Fibonacci.//
//(0,1, 1, 2, 3, 5, 8, 13...).//
#include<stdio.h>
int main(void){
int n;
printf("Ingrese el número de elementos de la sucesión Fibonacci: ");
scanf("%d", &n);
for(int i=0; i<n; i++){
    if(i==0){
        printf("0, ");
    }else if(i==1){
        printf("1, ");
    }else{
        int fib = 0;
        int a = 0;
        int b = 1;
        for(int j=2; j<=i; j++){
            fib = a + b;
            a = b;
            b = fib;
        }
        printf("%d, ", fib);
    }
}

    return 0;
}
