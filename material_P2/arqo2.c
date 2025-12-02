// P2 arq 2025-2026
// Funciones básicas sobre matrices
#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>

#include "arqo2.h"

tipo ** generateMatrix(int size);
void freeMatrix(tipo **matrix);

void mult_normal(tipo **A, tipo **B, tipo **C, int n){

	int i, j, k;

	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			C[i][j] = 0;
			for(k=0; k<n; k++){
				C[i][j] += A[i][k] * B[k][j];
			}
		}
	}
}

void mult_trasp(tipo **A, tipo **B, tipo **C, int n){

	int i, j, k;

	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			C[i][j] = 0;
			for(k=0; k<n; k++){
				C[i][j] += A[i][k] * B[j][k];
			}
		}
	}
}

tipo ** generateMatrix(int size)
{
	tipo *array=NULL;
	tipo **matrix=NULL;
	int i=0,j=0;

	matrix=(tipo **)malloc(sizeof(tipo *)*size);
	array=(tipo *)malloc(sizeof(tipo)*size*size);
	if( !array || !matrix)
	{
		printf("Error when allocating matrix of size %d.\n",size);
		if( array )
			free(array);
		if( matrix )
			free(matrix);
		return NULL;
	}

	srand(0);
	for(i=0;i<size;i++)
	{
		matrix[i] = &array[i*size];
		for(j=0;j<size;j++)
		{
			matrix[i][j] = (1.0*rand()) / (RAND_MAX/10);
		}
	}

	return matrix;
}

tipo ** generateEmptyMatrix(int size)
{
	tipo *array=NULL;
	tipo **matrix=NULL;
	int i=0;

	matrix=(tipo **)malloc(sizeof(tipo *)*size);
	array=(tipo *)malloc(sizeof(tipo)*size*size);
	if( !array || !matrix)
	{
		printf("Error when allocating matrix of size %d.\n",size);
		if( array )
			free(array);
		if( matrix )
			free(matrix);
		return NULL;
	}

	for(i=0;i<size;i++)
	{
		matrix[i] = &array[i*size];
	}

	return matrix;
}


void freeMatrix(tipo **matrix)
{
	if( matrix && matrix[0] )
		free(matrix[0]);
	if( matrix )
		free(matrix);
	return;
}
