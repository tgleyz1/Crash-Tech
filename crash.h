#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAILLE 1000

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
  char nom[TAILLE];
  int eq;
  struct arbre* fg;
  struct arbre* fd;
}Arbre;

typedef Arbre* pArbre;

int age(int annee_accident, int annee_naissance);
Victime * creationVictime(int type, int genre, int age, int gravite);
Vehicule *creationVehicule(Victime* v, int id, int trajet);
pArbre creationNoeud(Vehicule *v,char nom[TAILLE]);
int max(int a,int b);
int min(int a, int b, int c);
pArbre rotationD(pArbre a);
pArbre rotationG(pArbre a);
pArbre doubleRotationD(pArbre a);
pArbre doubleRotationG(pArbre a);
pArbre equilibrage(pArbre a);
char* anneeId(int annee,int id);
Victime *ajoutVictime(Victime *v, int type, int genre, int age, int gravite);
Vehicule *ajoutvehicule(Vehicule *vehicule, int vehicule_id, int trajet, Victime* v);
