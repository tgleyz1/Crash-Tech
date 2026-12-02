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
int total_avec1filtre(Age* liste, int genre, int profil);
