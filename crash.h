#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAILLE 1000
#define N 30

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
Victime *creationVictime(int type, int genre, int annee_accident, int annee_naissance, int gravite);
Vehicule *creationVehicule(Victime* v, int id, int trajet);
pArbre creationAVL(Vehicule *v, char nom[TAILLE]);
int min1(int a, int b);
int max1(int a,int b);
int min2(int a, int b, int c);
int max2(int a,int b,int c);
pArbre rotationD(pArbre a);
pArbre rotationG(pArbre a);
pArbre doubleRotationD(pArbre a);
pArbre doubleRotationG(pArbre a);
pArbre equilibrage(pArbre a);
void libererVictimes(Victime *victime);
void libererVehicules(Vehicule *v);
void libererAVL(pArbre a);
char* anneeId(int annee,int id);
Victime *ajoutVictime(Victime *v, int type, int genre, int annee_accident, int annee_naissance, int gravite);
Vehicule *ajoutvehicule(Vehicule *vehicule, int vehicule_id, int trajet, Victime* v);
pArbre insertionAVL(pArbre a, char nom[TAILLE], Vehicule *v, int *h);
pArbre rechercherAVL(pArbre a, char *nom);
pArbre RecupererDonnees(FILE *f);
void afficherAccident(pArbre a);
void DemanderUtilisateur(pArbre a);



