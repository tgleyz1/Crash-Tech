#include <stdio.h>
#include <stdlib.h>
#define COL 6
#define LIGNE 20

int max(int a, int b);
int** creationTableau(FILE* f);
void bonus(int **tab);
void consultationStatistique(int **tab);
