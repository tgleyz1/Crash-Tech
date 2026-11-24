#include <stdio.h>
#include <stdlib.h>


typedef struct age {        // structure age comprenant            les stats des gens de cet age

	int age;
	int nbfemmes;				
	int nbhommes;
	int nbpassagers;
	int nbconducteurs;
	int nbpietons;
	int totpers;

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
	
	
	char ligne[1000];
	fgets(ligne, sizeof(ligne), f);
	

do {                     // range les données des vctimes par age tant que le fichier n'est pas vide
	int collision_id;
	int année;
	int vehicule_id;
	int location;
	int severity;
	int profil ;
	int genre ; 
	int naissance;
	int age ; 
	int trajet;
fscanf(f,"%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d", &year, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ); // lit les données de la victime ds le fichier

age = année - naissance; // calcule l'age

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
case 3 : page -> nbpietons += 1;
} 

page -> tot += 1;
}

else {
Age* p = page;
Age* new = malloc(sizeof(Age));
if ( new == NULL ){
printf" plus assez de mémoire.. le chainon new ne s'est pas créé \n");
exit(1);
}
new -> age = age;
switch ( genre ){
case 1 : new -> nbhommes += 1;
break;
case 2 : new -> nbfemmes += 1;
} 
switch ( profil ){
case 1 : new -> nbconducteurs += 1;
break;
case 2 : new -> nbpassagers += 1;
case 3 : new -> nbpietons += 1;
} #include <stdio.h>
#include <stdlib.h>


typedef struct age {        // structure age comprenant            les stats des gens de cet age

	int age;
	int nbfemmes;				
	int nbhommes;
	int nbpassagers;
	int nbconducteurs;
	int nbpietons;
	int totpers;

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
	
	
	char ligne[1000];
	fgets(ligne, sizeof(ligne), f);
	

do {                     // range les données des vctimes par age tant que le fichier n'est pas vide
	int collision_id;
	int année;
	int vehicule_id;
	int location;
	int severity;
	int profil ;
	int genre ; 
	int naissance;
	int age ; 
	int trajet;
fscanf(f,"%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d", &year, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ); // lit les données de la victime ds le fichier

age = année - naissance; // calcule l'age

if ( page -> age == 1000 ){ // si on a recensé personne pour l'instant

page -> age = age; 
switch ( genre ){
case 1 : page -> nbhommes += 1;
break;
case 2 : page -> nbfemmes += 1;
} 
switch ( profil ){
case 1 : page -> nbc

new -> tot += 1;
}
}


	if ( new -> age == page -> age ){  //si l'age est égal à celui du premier chainon

switch ( genre ){
case 1 : page -> nbhommes += 1;
break;
case 2 : page -> nbfemmes += 1;
} 
switch ( profil ){
case 1 : page -> nbconducteurs += 1;
break;
case 2 : page -> nbpassagers += 1;
case 3 : page -> nbpietons += 1;
} 
page -> tot += 1;
}
	 else if ( new -> age < page -> age){
	 new -> suivant = page;
	 page = new; //on place le chainon derrière le chainon ayant le plus petit age
switch ( genre ){
case 1 : page -> nbhommes += 1;
break;
case 2 : page -> nbfemmes += 1;
} 
switch ( profil ){
case 1 : page -> nbconducteurs += 1;
break;
case 2 : page -> nbpassagers += 1;
case 3 : page -> nbpietons += 1;
} 
page -> tot += 1;

}
else {    // si l'age est supérieur au premier chainon
	while ( p -> age > new -> age ){      
 p = p-> suivant;
 }   new -> suivant = p -> suivant;
 	p -> suivant = new;
 	switch  ( genre ){
case 1 : new -> nbhommes += 1;
break;
case 2 : new -> nbfemmes += 1;
} 
	switch  ( profil ){
case 1 : new -> nbconducteurs += 1;
break;
case 2 : new -> nbpassagers += 1;
case 3 : new -> nbpietons += 1;
} 
new -> tot += 1;
 
}

}while ( fscanf(f, "%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d";"%d" ,  &profil,&genre,&age) == 9 );
}







