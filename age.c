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





Age* remplirfichier( FILE* f ){
	Age* page = malloc(sizeof(Age)); // initialise le premier chainon age 
		page -> nbfemmes = 0;
		page -> nbhommes = 0;
		page -> age=1000;					
		page -> nbpassagers = 0;
		page -> nbpietons = 0;
		page -> nbconducteurs = 0;
		page -> tot = 0;
		page -> suivant = NULL;
	 	page ->	nbhommespietons = 0;
		page -> nbfemmespietonnes = 0;
		page ->	 nbhommespassagers = 0;
	    page ->  nbfemmespassageres = 0;
		page ->  nbhommesconducteurs = 0;
		page ->  nbfemmesconductrices = 0;
		
		if ( f == NULL ){
		printf("fichier vide... \n");
		exit(2);
		}
		
		int collision_id;
		int annee;
		int vehicule_id;
		int location;
		int severity;
		int profil ;
		int genre ; 
		int naissance;
		int age ; 
		int trajet;
		char ligne[1000];
		
		
		int nmb_ligne=1;
		fgets(ligne, sizeof(ligne), f);
		

		             // range les données des vctimes par age tant que le fichier n'est pas vide
	
	
		while ( fscanf(f, "%d;%d;%d;%d;%d;%d;%d;%d;%d" , &annee, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ) == 9 ){
		
	
	if ( naissance != 0 ){
	age = annee - naissance;
	if (age > 119){
		printf(" annee %d naissance %d \n", annee, naissance);
		printf(" \n ! un vieux ligne %d \n\n ", nmb_ligne);
	}
	 // calcule l'age

	if ( page -> age == 1000 ){ // si on a recensé personne pour l'instant on remplit le premier chainon avec les données qu'on vient de scanner

	page -> age = age; 
	switch ( genre ){
	case 1 : 
switch ( profil ){
	case 1 :
		page -> nbconducteurs += 1;
		page -> nbhommesconducteurs += 1;
	break;
	case 2 : 
		page -> nbpassagers += 1;
		page -> nbhommespassagers += 1;
	break;
	case 3 :
		page -> nbpietons += 1;
		page -> nbhommespietons += 1;
	break;
}	page -> nbhommes += 1;
	break;
	
		case 2 :
		
		switch ( profil ){
	case 1 :
		page -> nbconducteurs += 1;
		page -> nbfemmesconductrices += 1;
	break;
	case 2 : 
		page -> nbpassagers += 1;
		page -> nbfemmespassageres += 1;
	break;
	case 3 :
		page -> nbpietons += 1;
		page -> nbfemmespietonnes += 1;
	break;
}
		
		page -> nbfemmes += 1;
		break;
	} 
	
	page -> tot += 1;
	} 
	
	
	
	
	else {@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
	
	int verif = 0;
	Age* test = page;
	while( test != NULL) {@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
	
		if (  test -> age == age ){  //si l'age est égal à celui du chainon 
		verif = 1;
		break;
} test = test -> suivant;
}
		if ( verif == 1 ){
	
	switch ( genre ){
	case 1 : 
switch ( profil ){
	case 1 :
		test -> nbconducteurs += 1;
		test -> nbhommesconducteurs += 1;
	break;
	case 2 : 
		test -> nbpassagers += 1;
		test -> nbhommespassagers += 1;
	break;
	case 3 :
		test -> nbpietons += 1;
		test -> nbhommespietons += 1;
	break;
}	test -> nbhommes += 1;
	break;
	
		case 2 :
		
		switch ( profil ){
	case 1 :
		test -> nbconducteurs += 1;
		test -> nbfemmesconductrices += 1;
	break;
	case 2 : 
		test -> nbpassagers += 1;
		test -> nbfemmespassageres += 1;
	break;
	case 3 :
		test -> nbpietons += 1;
		test -> nbfemmespietonnes += 1;
	break;
}
		
		test -> nbfemmes += 1;
		break;
	} test -> tot += 1;
	}
	
	else { 

	Age* new = malloc(sizeof(Age));
	
	new->age = age;
	new->nbfemmes = 0;
	new ->nbhommes = 0;
	new->nbpassagers = 0;
	new->nbconducteurs = 0;
	new->nbpietons = 0;
	new->tot = 0;
	new->suivant = NULL;
	new ->	nbhommespietons = 0;
	new -> nbfemmespietonnes = 0;
	new ->	 nbhommespassagers = 0;
	new ->  nbfemmespassageres = 0;
	new ->  nbhommesconducteurs = 0;
	new ->  nbfemmesconductrices = 0;
	
	switch ( genre ){
	case 1 : 
switch ( profil ){
	case 1 :
		new -> nbconducteurs += 1;
		new -> nbhommesconducteurs += 1;
	break;
	case 2 : 
		new -> nbpassagers += 1;
		new -> nbhommespassagers += 1;
	break;
	case 3 :
		new -> nbpietons += 1;
		new -> nbhommespietons += 1;
	break;
}	new -> nbhommes += 1;
	break;
	
		case 2 :
		
		switch ( profil ){
	case 1 :
		new -> nbconducteurs += 1;
		new -> nbfemmesconductrices += 1;
	break;
	case 2 : 
		new -> nbpassagers += 1;
		new -> nbfemmespassageres += 1;
	break;
	case 3 :
		new -> nbpietons += 1;
		new -> nbfemmespietonnes += 1;
	break;
}
		
		new -> nbfemmes += 1;
		break;
	} 

	new -> tot += 1;
		 if ( new -> age < page -> age){ // notre chainon est plus petit que le plus petit age de la liste
		 new -> suivant = page;
		 page = new; 
	}
	else {    // notre plus petit age est plus petit que le chainon


		Age*p = page;
		
		while (p->suivant != NULL && p -> suivant -> age < new -> age ){      
	 p = p-> suivant;
	
	 }   
	 
	 new -> suivant = p -> suivant; // une fois bien placé on met notre nouveau chainon dans la liste
	 p -> suivant = new;

	 	
	 }
	}


}
}
	nmb_ligne++;
	}return page;
}


int compternbtotpers( Age* a) {       // compte le nombre total de personnes impliquées dans les crash
     Age* p = a;
    int count = 0;

    while (p != NULL) {
        if (p->age != 1000) {
            count += p->tot;
        }
        p = p->suivant;
    }

    return count;
}








int stats_age_filtre( Age* liste, int age_choisi, int genre, int profil) {  // retourne la donnée que l'utilsateur a choisi pour un certain age
     Age* cour = liste;
@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
    while (cour != NULL) {
        if (cour->age == age_choisi && cour->age != 1000) {
            if (genre == 1 && profil == 1) return cour->nbhommesconducteurs;
            if (genre == 1 && profil == 2) return cour->nbhommespassagers;
            if (genre == 1 && profil == 3) return cour->nbhommespietons;

            if (genre == 2 && profil == 1) return cour->nbfemmesconductrices;
            if (genre == 2 && profil == 2) return cour->nbfemmespassageres;
            if (genre == 2 && profil == 3) return cour->nbfemmespietonnes;

            if (genre == 1 && profil == 0) return cour->nbhommes;
            if (genre == 2 && profil == 0) return cour->nbfemmes;
@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
            if (profil == 1 && genre == 0) return cour->nbconducteurs;
            if (profil == 2 && genre == 0) return cour->nbpassagers;
            if (profil == 3 && genre == 0) return cour->nbpietons;

            return cour->tot;
        }
        cour = cour->suivant;
    }

    return -1; // si L'age demandé n'a aucune victime recensée
}









int total_avec1filtre(Age* liste, int genre, int profil) {     // renvoie la somme des victimes concernées par le filtre que l'utilisateur à choisi
    int somme = 0;
    Age* cour = liste;

    while (cour != NULL) {
        if (cour->age != 1000) {
            int val = stats_age_filtre(liste, cour->age, genre, profil);
            if (val > 0) {
                somme += val;
            }
        }
        cour = cour->suivant;
    }

    return somme;
}



@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);




void test( Age* page ){


	Age* p = page;


	while( p != NULL ){

	printf( " voici les données des gens ayant %d ans : \n nombre de femmes : %d \n nombre d'hommes %d \n nb de passagers %d \n nb de conducteurs %d \n nb de pietons %d \n nb d'homme passagers %d \n nb de femmes passagères %d \n nb d'hommes conducteurs %d \n  nombre de femmes conductrices %d \n  nombre d'homme pietons %d \n  nombre de femmes pitonnes %d \n nb de personnes tot %d \n\n\n", p -> age, p -> nbfemmes, p-> nbhommes, p -> nbpassagers, p -> nbconducteurs, p -> nbpietons, p -> nbhommespassagers, p -> nbfemmespassageres, p -> nbhommesconducteurs, p -> nbfemmesconductrices, p -> nbhommespietons, p -> nbfemmespietonnes,   p -> tot );

	p = p -> suivant; 

	}
}









void afficher_stats_par_tranche(Age* page, int pas, int genre, int profil) {
    if (page == NULL || pas <= 0) {
        printf("Parametres invalides pour le calcul par tranche.\n");
        return;
    }

    int debut = 0;

    while (debut <= 120) {
        int fin = debut + pas - 1;
        if (fin > 120) {
            fin = 120; // optionnel : borne la derniere tranche a 120 ans
        }

        float count_tranche = 0.0f;
        float tot_tranche = 0.0f;

        for (Age* c = page; c != NULL; c = c->suivant) {
            if (c->age >= debut && c->age <= fin) {
                tot_tranche += c->tot;
                int val = stats_age_filtre(c, c->age, genre, profil);
                if (val > 0) {
                    count_tranche += val;
                }
            }
        }
 
 float stat = (count_tranche/tot_tranche)*100.0;
 
 if ( genre == 1 ){
 
 if ( profil == 1){
 
 printf(" entre %d et %d ans, le pourcentage de victimes homme conducteurs est %f \n\n", debut, fin, stat );
 } else if ( profil == 2){
 
 printf(" entre %d et %d ans, le pourcentage de victimes homme passagers est %f \n\n", debut, fin, stat );
 }
 else if ( profil == 3){
 
 printf(" entre %d et %d ans, le pourcentage de victimes homme pietons est %f \n\n", debut, fin, stat );
 }else {
 
 printf(" entre %d et %d ans, le pourcentage de victimes hommes est %f \n\n", debut, fin, stat );
 }@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }
@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }
@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
 
 } else if(genre == 2 ){
 
 if ( profil == 1){
 
 printf(" entre %d et %d ans, le pourcentage de victimes femme conductrices est %f \n\n", debut, fin, stat );
 } else if ( profil == 2){
 
 printf(" entre %d et %d ans, le pourcentage de victimes femme passageres est %f \n\n", debut, fin, stat );
 }@@ -1,93 +1,558 @@
#include"annee.h"
#include <stdio.h>
#include <stdlib.h>

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f) {
	if(f == NULL) exit(EXIT_FAILURE);
	//le programme s'est terminé sur un échec ou une erreur 
	//EXIT_FAILURE arrête immédiatement le programme et renvoie un code d'erreur 
	//au système d'exploitation
	int **tab = malloc(sizeof(int*)*LIGNE);
    if(tab == NULL){
        exit(EXIT_FAILURE);
    }

	for(int i = 0; i < LIGNE; i++){
    	tab[i] = malloc(sizeof(int)*COL);
    	if (tab[i] == NULL){
        	exit(EXIT_FAILURE);
 else if ( profil == 3 ) {
 
 printf(" entre %d et %d ans, le pourcentage de victimes femme pietonnes est %f \n\n", debut, fin, stat );
 }else {
 
 printf(" entre %d et %d ans, le pourcentage de victimes femme est %f \n\n", debut, fin, stat );
 }
 }else {
 if ( profil == 1){
 
 printf(" entre %d et %d ans, le pourcentage de victimes conducteurs est %f \n\n", debut, fin, stat );
 } 
 else if ( profil == 2){
 
 printf(" entre %d et %d ans, le pourcentage de victimes passagers est %f \n\n", debut, fin, stat );
 }
 else if (profil == 3) {
 
 printf(" entre %d et %d ans, le pourcentage de victimes pietons est %f \n\n", debut, fin, stat );
 } else {
 
  printf(" entre %d et %d ans, le pourcentage de victimes totale est logiquement %f lol \n\n", debut, fin, stat );
 }
 }
 debut += pas;
 }
 }
 
 
 
 
 
 
 
 
 
 
 
 
 
 


void vider_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}







void ExeAGEDATA(Age* page){

	

	
	int tranche;
	int genre;
	int profil; 
	int test1;
	int test2;
	int test3; 
	int test4;
	do {

	printf(" Pour quelle tranche d'age voulez vous consulter des informations ? entre 0 et 120 inclu \n");
	test1 = scanf("%d", &tranche);
	if ( test1 != 1 || tranche < 0 || tranche > 120 ){
		printf("erreur, veuillez taper un age entre 0 et 120 inclu seulement \n");
}
vider_buffer();
}while(test1 !=1 || tranche < 0 || tranche > 120);
		

		
		do {

	printf(" Voulez vous l'information sur le genre des victimes de cette tranche d'age ? tapez 1 pour un homme , 2 pour une femme, 0 sinon \n");
	test3 = scanf("%d", &genre);
	if ( test3 != 1 || genre < 0 || genre > 2 ){ 
		printf("erreur, veuillez taper 0, 1 ou 2 seulement \n");
}
vider_buffer();
}while(test3 != 1 || genre < 0 || genre > 2);
		
		
		do {

	printf(" Voulez vous l'information sur le genre des victimes de cette tranche d'age ? tapez 1 pour un conducteur , 2 pour une passager, 3 sinon \n");
	test4 = scanf("%d", &profil);
	if ( test4 != 1 || profil < 0 || profil > 3 ){ 
		printf("erreur, veuillez taper 0, 1 ou 2 ou 3 seulement \n");
}
vider_buffer();
}while(test4 != 1 || profil < 0 || profil > 3);

	afficher_stats_par_tranche(page, tranche, genre, profil);
	
	
}



int main(){

Age* page = malloc(sizeof(Age));

	FILE *fichier= fopen("cy_crash_tech_big_shuffled(1).csv", "r");
	if(fichier==NULL){
		printf("erreur ouverture fichier \n");
		exit(1);
	}
	page = remplirfichier( fichier );
	test(page);
	ExeAGEDATA(page);
	
	
	return 0;
}
















































