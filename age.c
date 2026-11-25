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
		
		
		fgets(ligne, sizeof(ligne), f);
		

		             // range les données des vctimes par age tant que le fichier n'est pas vide
		while ( fscanf(f, "%d;%d;%d;%d;%d;%d;%d;%d;%d" , &annee, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ) == 9 ){
		
	
	if ( naissance != 0 ){
	age = annee - naissance;
	 // calcule l'age

	if ( page -> age == 1000 ){ // si on a recensé personne pour l'instant

	page -> age = age; 
	switch ( genre ){
	case 1 : page -> nbhommes += 1;
	break;
	case 2 : page -> nbfemmes += 1;
	} 
	switch ( profil ){
	case 1 : page -> nbconducteurs += 1;
	break;
	case 2 : page -> nbpassagers += 1;
	break;
	case 3 : page -> nbpietons += 1;
	break;
	} 

	page -> tot += 1;
	} 
	else {
	
	int verif = 0;
	Age* test = page;
	while( test != NULL) {
	
		if (  test -> age == age ){  //si l'age est égal à celui du chainon 
		verif = 1;
		break;
} test = test -> suivant;
}
		if ( verif == 1 ){
	
	switch ( genre ){
	case 1 : test -> nbhommes += 1;
	break;
	case 2 : test -> nbfemmes += 1;
	break;
	} 
	switch ( profil ){
	case 1 : test -> nbconducteurs += 1;
	break;
	case 2 : test -> nbpassagers += 1;
	break;
	case 3 : test -> nbpietons += 1;
	break;
	} 
	test -> tot += 1;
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
	
	switch ( genre ){
	case 1 : new -> nbhommes += 1;
	break;
	case 2 : new -> nbfemmes += 1;
	break;
	} 
	switch ( profil ){
	case 1 : new -> nbconducteurs += 1;
	break;
	case 2 : new -> nbpassagers += 1;
	break;
	case 3 : new -> nbpietons += 1;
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
	}return page;
}



void test( Age* page ){


	Age* p = page;


	while( p != NULL ){

	printf( " voici les données des gens ayant %d ans : \nnombre de femmes : %d \n nombre d'hommes %d \n nb de passagers %d \n nb de conducteurs %d \n nb de pietons %d \n nb de personnes tot %d \n", p -> age, p -> nbfemmes, p-> nbhommes, p -> nbpassagers, p -> nbconducteurs, p -> nbpietons, p -> tot );

	p = p -> suivant; 

	}
}

int main(){


	Age* page = malloc(sizeof(Age));

	FILE *fichier= fopen("cy_crash_tech_big_shuffled.csv", "r");
	if(fichier==NULL){
		printf("erreur ouverture fichier \n");
		exit(1);
	}
	page = remplirfichier( fichier );
	test(page);

	return 0;
}












