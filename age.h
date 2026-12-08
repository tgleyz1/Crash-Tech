#include <stdio.h>
#include <stdlib.h>

typedef struct age {        // structure age comprenant            les stats des gens de cet age

	int age;
	int nbfemmes;				
	int nbhommes;
	int nbpassagers;
	int nbconducteurs;
	int nbpietons;
	int tot;
	int nbhommespietons;
	int nbfemmespietonnes;
	int nbhommespassagers;
	int nbfemmespassageres;
	int nbhommesconducteurs;
	int nbfemmesconductrices;
struct age* suivant;

}Age;

Age* remplirfichier( FILE* f );
int compternbtotpers( Age* a);
int stats_age_filtre( Age* liste, int age_choisi, int genre, int profil);
void test( Age* page );
void afficher_stats_par_tranche(Age* page, int pas, int genre, int profil);
void vider_buffer();
void ExeAGEDATA(Age* page);
calculer_max_pourcentage(Age* page, int genre, int profil);
afficher_pyramide_age(Age* page, int genre, int profil);
void PYRAMIDEAGE(Age* page);
void liberer_liste(Age* page);
