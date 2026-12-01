#include <stdio.h>

int main(void) {

    int A, B,;

    printf("Ingresa el numero A ");
    scanf("%d", &A);

    printf("Ingresa el numero B ");
    scanf("%d", &B);

    for(i = A; i <= B; i++) {

        if(i % 2 != 0) {
            printf("%d\n", i);
        }

    }

    return 0;
}
