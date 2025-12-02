// P2 arq 2025-2026
// Funciones básicas sobre matrices
#ifndef _ARQO_P2_H_
#define _ARQO_P2_H_

#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>

#if __x86_64__
	typedef double tipo;
#else
	typedef float tipo;
#endif

tipo ** generateMatrix(int);
tipo ** generateEmptyMatrix(int);
void freeMatrix(tipo **);

#endif /* _ARQO_P2_H_ */
