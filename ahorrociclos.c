#include <stdio.h>

int main(void) {

    int mes;
    float deposito, ahorro = 0;

    for(mes = 1; mes <= 12; mes++) {

        printf("Deposito del mes %d: ", mes);
        scanf("%f", &deposito);

        ahorro = ahorro + deposito;

        printf("Ahorro acumulado: %.2f\n", ahorro);
    }

    printf("\nAhorro total del año: %.2f", ahorro);

    return 0;
}
