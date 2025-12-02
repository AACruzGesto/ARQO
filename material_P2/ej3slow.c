// P2 arq 2025-2026
// Multiplicación de matrices usando la traspuesta de B

#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include "arqo2.h"

int main(int argc, char *argv[])
{
    int n;
    tipo **A = NULL;
    tipo **B = NULL;
    tipo **C = NULL;
    struct timeval ini, fin;
    double tiempo;

    printf("Word size: %ld bits\n", 8 * sizeof(tipo));

    if (argc != 2) {
        printf("Error! Use: ./%s <matrix size>\n", argv[0]);
        return -1;
    }

    n = atoi(argv[1]);
    if (n <= 0) {
        printf("Error: matrix size must be positive\n");
        return -1;
    }

    /* Reservar matrices */
    A   = generateMatrix(n);
    B   = generateMatrix(n);
    C   = generateEmptyMatrix(n);

    if (!A || !B || !C) {
        printf("Error reservando memoria para las matrices\n");
        if (A)   freeMatrix(A);
        if (B)   freeMatrix(B);
        if (C)   freeMatrix(C);
        return -1;
    }

    /* Medir tiempo solo de la multiplicación */
    gettimeofday(&ini, NULL);

    mult_normal(A,B,C,n);

    gettimeofday(&fin, NULL);

    tiempo = ((fin.tv_sec * 1000000 + fin.tv_usec) -
              (ini.tv_sec * 1000000 + ini.tv_usec)) / 1000000.0;

    printf("Execution time: %f\n", tiempo);

    /* Liberar memoria */
    freeMatrix(A);
    freeMatrix(B);
    freeMatrix(C);

    return 0;
}





