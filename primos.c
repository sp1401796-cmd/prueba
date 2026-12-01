#include <stdio.h>

int main(void) {

    int A, B, i, j, contador, total = 0;

    printf("Ingresa el valor de A: ");
    scanf("%d", &A);

    printf("Ingresa el valor de B: ");
    scanf("%d", &B);

    for(i = A; i <= B; i++) {

        contador = 0;

        if(i >= 2) {

            for(j = 1; j <= i; j++) {

                if(i % j == 0) {
                    contador++;
                }

            }

            if(contador == 2) {
                printf("%d es primo\n", i);
                total++;
            }
        }
    }

    printf("Cantidad de numeros primos: %d", total);

    return 0;
}
