// P2 arq 2025-2026
// Multiplicación de matrices usando la traspuesta de B

#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include "arqo2.h"

int main(int argc, char *argv[])
{
    int n, i, j;
    tipo **A = NULL;
    tipo **B = NULL;
    tipo **B_T = NULL;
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
    B_T = generateEmptyMatrix(n);
    C   = generateEmptyMatrix(n);

    if (!A || !B || !B_T || !C) {
        printf("Error reservando memoria para las matrices\n");
        if (A)   freeMatrix(A);
        if (B)   freeMatrix(B);
        if (B_T) freeMatrix(B_T);
        if (C)   freeMatrix(C);
        return -1;
    }

    /* Calcular traspuesta de B en B_T: B_T[j][i] = B[i][j] */
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            B_T[j][i] = B[i][j];
        }
    }

    /* Medir tiempo solo de la multiplicación */
    gettimeofday(&ini, NULL);

    /* C = A * B_T (B_T es la traspuesta de B) */
    mult_trasp(A,B_T,C,n);

    gettimeofday(&fin, NULL);

    tiempo = ((fin.tv_sec * 1000000 + fin.tv_usec) -
              (ini.tv_sec * 1000000 + ini.tv_usec)) / 1000000.0;

    printf("Execution time: %f\n", tiempo);

    /* Liberar memoria */
    freeMatrix(A);
    freeMatrix(B);
    freeMatrix(B_T);
    freeMatrix(C);

    return 0;
}
