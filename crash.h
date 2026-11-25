#include <stdio.h>
#include <stdlib.h>

typedef struct victime{
  int type; // type d'usager de la route au moment de l'accident
  int genre; // 1 ou 2 = homme/femme
  int age;
  int gravite;
  struct victime* suiv;
}Victime;

typedef struct vehicule{
  Victime* n;
  int id; // vehicule id;
  int trajet;
  struct vehicule* suiv;
}Vehicule;

typedef struct arbre{
  Vehicule* v;
  int eq;
  struct arbre* fg;
  struct arbre* fd;
}Arbre;

typedef Arbre* pArbre;

