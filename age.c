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
		
		
		
		fgets(ligne, sizeof(ligne), f);
		

		             // range les données des vctimes par age tant que le fichier n'est pas vide
		while ( fscanf(f, "%d;%d;%d;%d;%d;%d;%d;%d;%d" , &annee, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ) == 9 ){
		
	
	if ( naissance != 0 ){
	age = annee - naissance;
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

    while (cour != NULL) {
        if (cour->age == age_choisi && cour->age != 1000) {
            if (genre == 1 && profil == 1) return cour->nbhommesconducteurs;
            if (genre == 1 && profil == 2) return cour->nbhommespassagers;
            if (genre == 1 && profil == 3) return cour->nbhommespietons;

            if (genre == 2 && profil == 1) return cour->nbfemmesconductrices;
            if (genre == 2 && profil == 2) return cour->nbfemmespassageres;
            if (genre == 2 && profil == 3) return cour->nbfemmespietonnes;

            if (genre == 1) return cour->nbhommes;
            if (genre == 2) return cour->nbfemmes;

            if (profil == 1) return cour->nbconducteurs;
            if (profil == 2) return cour->nbpassagers;
            if (profil == 3) return cour->nbpietons;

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

























