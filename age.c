#include "age.h"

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
		

		             // range les données des vctimes par age dans la liste  chainée page  tant que le fichier n'est pas vide
	
	
		while ( fscanf(f, "%d;%d;%d;%d;%d;%d;%d;%d;%d" , &annee, &collision_id, &vehicule_id, &location, &profil, &severity, &genre, &naissance, &trajet ) == 9 ){
		
	
	if ( naissance != 0 ){
	age = annee - naissance;
	 // calcule l'age

	if ( page -> age == 1000 ){              // si on a recensé personne pour l'instant on remplit le premier
		                                    //chainon avec les données qu'on vient de scanner et on écrase l'age "test" == 1000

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
	
		if (  test -> age == age ){               //si l'age est égal à celui du chainon on incrémente les 
			                                    //données de ce chainon avec les infos qu'on vient de scanner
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
	
	else {                         //si l'age recencé n'est pas égal à l'age du premier chainon on créé un nouveau 
		                          // chainon qu'on va relier à notre liste chainée 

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








int stats_age_filtre( Age* liste, int age_choisi, int genre, int profil) {  // retourne la donnée que l'utilsateur a choisi ( genre et profil )  pour un certain age
     Age* cour = liste;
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
            if (profil == 1 && genre == 0) return cour->nbconducteurs;
            if (profil == 2 && genre == 0) return cour->nbpassagers;
            if (profil == 3 && genre == 0) return cour->nbpietons;

            return cour->tot;
        }
        cour = cour->suivant;
    }

    return -1; // si L'age demandé n'a aucune victime recensée
}


/*
void test( Age* page ){  //affiche tous les chainon d'age avec leur données ( utile pour vérifier si la liste chainée est correcte ) 

	Age* p = page;

	while( p != NULL ){

	printf( "Voici les données des gens ayant %d ans : \n nombre de femmes : %d \n nombre d'hommes %d \n nombreb de passagers %d \n nombre de conducteurs %d \n nombre de pietons %d \n nombre d'homme passagers %d \n nombre de femmes passagères %d \n nombre d'hommes conducteurs %d \n nombre de femmes conductrices %d \n nombre d'homme pietons %d \n nombre de femmes piétonnes %d \n nombre de personnes tot %d \n\n\n", p -> age, p -> nbfemmes, p-> nbhommes, p -> nbpassagers, p -> nbconducteurs, p -> nbpietons, p -> nbhommespassagers, p -> nbfemmespassageres, p -> nbhommesconducteurs, p -> nbfemmesconductrices, p -> nbhommespietons, p -> nbfemmespietonnes,   p -> tot );

	p = p -> suivant; 

	}
}

*/


void afficher_stats_par_tranche(Age* page, int pas, int genre, int profil) {  // afiche le % de personnes ( avec le profil demndé ) impliquées pour chaque tranche d'age
    if (page == NULL || pas <= 0) {
        printf("Parametres invalides pour le calcul par tranche.\n");
        return;
    }

    int debut = 0;

    while (debut <= 120) {
        int fin = debut + pas - 1;
        if (fin > 120) {
            fin = 120;                                                  // optionnel : borne la derniere tranche a 120 ans, 
			                                                            // peut etre modfé pour s'adapter à numporte quel age max
        }

        float count_tranche = 0.0f;
        float tot_tranche = 0.0f;

        for (Age* c = page; c != NULL; c = c->suivant) {                  // calcul le nombre total de victimes pour une tranche d'age et 
			                                                             // le nombre de personnes impliquées par la dmd de l'utilisateur
            if (c->age >= debut && c->age <= fin) {
                tot_tranche += c->tot;
                int val = stats_age_filtre(c, c->age, genre, profil);
                if (val > 0) {
                    count_tranche += val;
                }
            }
        }
 	if(tot_tranche!=0){                                                 // si on recensé des victimes dans cette tranche, alors on calcule le % et on l'affiche 
 		
       float stat = (count_tranche/tot_tranche)*100.0;
        
        if ( genre == 1 ){
        
            if ( profil == 1){
            
            printf(" entre %d et %d ans, le pourcentage de victimes homme conducteurs est %.2f %% \n\n", debut, fin, stat );
        } else if ( profil == 2){
        
            printf(" entre %d et %d ans, le pourcentage de victimes homme passagers est %.2f %% \n\n", debut, fin, stat );
        }else if ( profil == 3){
        
            printf(" entre %d et %d ans, le pourcentage de victimes homme pietons est %.2f %% \n\n", debut, fin, stat );
        }else {
        
            printf(" entre %d et %d ans, le pourcentage de victimes hommes est %.2f %% \n\n", debut, fin, stat );
        }

        } else if(genre == 2 ){

            if ( profil == 1){

                printf(" entre %d et %d ans, le pourcentage de victimes femme conductrices est %.2f %% \n\n", debut, fin, stat );
            } else if ( profil == 2){

                printf(" entre %d et %d ans, le pourcentage de victimes femme passageres est %.2f %% \n\n", debut, fin, stat );
            }else if ( profil == 3 ) {

                printf(" entre %d et %d ans, le pourcentage de victimes femme pietonnes est %.2f %%\n\n", debut, fin, stat );
            }else {

                printf(" entre %d et %d ans, le pourcentage de victimes femme est %.2f %%\n\n", debut, fin, stat );
            }
        }else if( genre == 0 ){
            if ( profil == 1){
        
                printf(" entre %d et %d ans, le pourcentage de victimes conducteurs est %.2f %%\n\n", debut, fin, stat );
            }else if ( profil == 2){
        
                printf(" entre %d et %d ans, le pourcentage de victimes passagers est %.2f %%\n\n", debut, fin, stat );
            }else if (profil == 3) {
        
                printf(" entre %d et %d ans, le pourcentage de victimes pietons est %.2f %%\n\n", debut, fin, stat );
            }else if ( profil == 0) {
        
                printf(" entre %d et %d ans, le pourcentage de victimes totale est logiquement %.2f %%\n\n", debut, fin, stat );
            }
            }
       
    }else {
    printf(" entre %d et %d ans, il n'y a pas de victimes \n", debut, fin );                 // si on recensé personne dans cette tranche d'age
    }
     debut += pas;
    }
}

void vider_buffer() {                                                                         //vider le buffer en cas de saisie incorrecte, pour permettre à l'utilisateur de se corriger
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}







void ExeAGEDATA(Age* page){                               //  Affiche pour chaque tranche d'age, du premier chainon au dernier chainon, 
	                                                     // le % de personnes impliquées selon les filtre de l'utilisateur

	int tranche;
	int genre;
	int profil; 
	int test1;
	int test2;
	int test3; 
	int test4;
	do {

        printf("Pour quelle tranche d'age voulez vous consulter des informations ? entre 1 et 120 inclu. \n");               //demande la tranche d'age voulu
        test1 = scanf("%d", &tranche);
        if ( test1 != 1 || tranche < 1 || tranche > 120 ){
            printf("erreur, veuillez taper un age entre 1 et 120 inclu seulement. \n");
        }
        vider_buffer();
    }while(test1 !=1 || tranche < 1 || tranche > 120);
            
    do {

        printf("Voulez vous l'information sur le genre des victimes de cette tranche d'age ? tapez 1 pour un homme , 2 pour une femme, 0 sinon. \n");      // demande le filtre du genre
        test3 = scanf("%d", &genre);
        if ( test3 != 1 || genre < 0 || genre > 2 ){ 
            printf("erreur, veuillez taper 0, 1 ou 2 seulement. \n");
        }
        vider_buffer();
    }while(test3 != 1 || genre < 0 || genre > 2);    
    do {
        printf("Voulez vous l'information sur le profil des victimes de cette tranche d'age ? tapez 1 pour un conducteur , 2 pour une passagère, 3 pour un piéton, 0 sinon. \n");
        test4 = scanf("%d", &profil);                                                         // demande le filtre du profil
        if ( test4 != 1 || profil < 0 || profil > 3 ){ 
            printf("erreur, veuillez taper 0, 1 ou 2 ou 3 seulement. \n");
        }
        vider_buffer();
    }while(test4 != 1 || profil < 0 || profil > 3);

    afficher_stats_par_tranche(page, tranche, genre, profil);                    // effectue la fonction qui affiche les % des victimes ayant les filtres 
	                                                                            //  qu'on vient de scanner pour chaque tranche d'age

    }



float calculer_max_pourcentage(Age* page, int genre, int profil) {                            // Calcule le pourcentage maximum observé entre le premier et le dernier chainon pour un (genre, profil) donné,
    int tot_victimes = compternbtotpers(page);                                               // par rapport au nombre total de victimes du fichier (sert d'echelle proportionnelle).
    if (tot_victimes <= 0) {
        return 0.0;
    }

    float max_pct = 0.0;
    for (int age_courant = 0; age_courant <= 120; age_courant++) {
        int nb = stats_age_filtre(page, age_courant, genre, profil);
        if (nb > 0) {
            float pct = ((float)nb / (float)tot_victimes) * 100.0;
            if (pct > max_pct) {
                max_pct = pct;
            }
        }
    }
    return max_pct;
}



void afficher_pyramide_age(Age* page, int genre, int profil) {                                         // Affiche la pyramide des ages de 0 a 120 ans selon les choix de genre et de profil :
    if (page == NULL ) {
        printf("Aucune donnee disponible pour afficher la pyramide.\n");                                                                                                                      
        return;
    }

    //  nombre total de victimes sur l'ensemble du fichier
    int tot_victimes = compternbtotpers(page);
	printf("%d", tot_victimes);
    if (tot_victimes <= 0) {
        printf("Aucune victime recensee.\n");
        return;
    }

    // Nombre maximal de '#' correspondant au plus grand pourcentage de la pyramide ( fonction calculer_max_pourcentage )
    float LARGEUR_MAX = 50.00;

    // Mode 3 : additionne hommes et femmes du profil choisi a chaque age 
    if (genre == 3) {                                                                                   // - genre == 3 : barre de la somme (hommes et femmes confondues) a chaque age
        float max_pct_hf = 0.0;

        // trouve le pourcentage max de (hommes + femmes) pour bien afficher l'échelle
        for (int age_courant = 0; age_courant <= 120; age_courant++) {                      // va calculer de 0 à 120 le nb de personnes hommes et femmes impliquées selon les les filtres 
			                                                                               // du profil et regarder le % max ( pour quel age et quel genre ) 
            int nb_h = stats_age_filtre(page, age_courant, 1, profil);
            int nb_f = stats_age_filtre(page, age_courant, 2, profil);
            if (nb_h < 0) nb_h = 0;                                               // si personne est rencensé on va recevoir -1 de stat_age_filtre mais du coup on l'écrase à 0 
            if (nb_f < 0) nb_f = 0;

            float pct_hf = ((float)(nb_h + nb_f) / (float)tot_victimes) * 100.0;
            if (pct_hf > max_pct_hf) {
                max_pct_hf = pct_hf;
            }
        }

        if (max_pct_hf == 0.0) {                                                     // si on a recensé personne
            printf("Aucune victime ne correspond a ces filtres.\n");
            return;
        }

        float valeur_un_bloc = max_pct_hf / LARGEUR_MAX;                                                     // donne le % pour un "#" en fonction du % max, soit 1 "#" = max/50
        printf("\n=========== PYRAMIDE DES AGES (HOMMES ET FEMMES CONFONDUES) ===========\n");
        if (profil == 1) {
            printf("Profil : conducteurs\n");                                                                   // rappelle à l'utilisateur le profil qu'il a choisi
        } else if (profil == 2) {
            printf("Profil : passagers\n");
        } else if (profil == 3) {
            printf("Profil : pietons\n");
        } else {
            printf("Profil : tous\n");
        }
        printf("(Echelle : 1 '#' = %.3f%% | Max = %.2f%% | Total = %d)\n\n", valeur_un_bloc, max_pct_hf, tot_victimes);

        // 2e passage : affiche chaque age avec le nb de # prop (nb_h + nb_f)
        for (int age_courant = 0; age_courant <= 120; age_courant++) {
            int nb_h = stats_age_filtre(page, age_courant, 1, profil);
            int nb_f = stats_age_filtre(page, age_courant, 2, profil);
            if (nb_h < 0) nb_h = 0;
            if (nb_f < 0) nb_f = 0;

            int nb_hf = nb_h + nb_f;
            float pct_hf = ((float)nb_hf / (float)tot_victimes) * 100.0;                           // calcul le % d'homme et femmes confondues pour un age et profil 
            int nb_blocs = (int)((pct_hf / max_pct_hf) * LARGEUR_MAX + 0.5);                      // calcul le nombre de # qu'il faut mettre en fonction du % de personnes concernées
            if (nb_hf > 0 && nb_blocs == 0) {
                nb_blocs = 1;
            }

            printf("%3d ans | ", age_courant);                                                        // affiche l'age
            for (int i = 0; i < nb_blocs; i++) {
                printf("#");                                                                         //affiche le nombre de # en fonction du %
            }
            printf(" %.2f%% (%d)\n", pct_hf, nb_hf);                                                 //affiche le % 
        }
        printf("=================================================================================\n\n");
        return;
    }

    // Modes 1 et 2 : barre classique pour homme ou femme
    if (genre == 1 || genre == 2) {
        float max_pct = calculer_max_pourcentage(page, genre, profil);                                   // - genre == 1 : barre classique pour les hommes uniquement
        if (max_pct == 0.0f) {                                                                           // - genre == 2 : barre classique pour les femmes uniquement
            printf("Aucune victime ne correspond a ces filtres.\n");                                     
            return;
        }

        float valeur_un_bloc = max_pct / LARGEUR_MAX;
        if (genre == 1) {
            printf("\n================ PYRAMIDE DES AGES (HOMMES) ================\n");
        } else {
            printf("\n================ PYRAMIDE DES AGES (FEMMES) ================\n");
        }
        if (profil == 1) {
            printf("Profil : conducteurs\n");                                                        // rappelle à l'utilisateur le profil qu'il a choisi
        } else if (profil == 2) {
            printf("Profil : passagers\n");
        } else if (profil == 3) {
            printf("Profil : pietons\n");
        } else {
            printf("Profil : tous\n");
        }
        printf("(Echelle : 1 '#' = %.3f%% | Max = %.2f%% | Total = %d)\n\n", valeur_un_bloc, max_pct, tot_victimes);            // donne l'échelle de # à l'utilisateur, le % max et le tot de victimes

        for (int age_courant = 0; age_courant <= 120; age_courant++) {
            int nb = stats_age_filtre(page, age_courant, genre, profil);
            if (nb < 0) nb = 0;

            float pct = ((float)nb / (float)tot_victimes) * 100.0;                                              // calcul le % d'homme et femmes confondues pour un age et profil 
            int nb_blocs = (int)((pct / max_pct) * LARGEUR_MAX + 0.5);                                           // calcul le nombre de # qu'il faut mettre en fonction du % de personnes concernées
            if (nb > 0 && nb_blocs == 0) nb_blocs = 1;

            printf("%3d ans | ", age_courant);
            for (int i = 0; i < nb_blocs; i++) {
                printf("#");
            }
            printf(" %.2f%% (%d)\n", pct, nb);
        }
        printf("============================================================\n\n");
        return;
    }
    // - genre == 0 
    // Mode 0 : miroir (Femmes a gauche | AGE au milieu | Hommes a droite)                            
    float max_f = calculer_max_pourcentage(page, 2, profil);
    float max_h = calculer_max_pourcentage(page, 1, profil);
    float max_pct = max_f;
    if (max_h > max_pct) {
        max_pct = max_h;
    }

    if (max_pct == 0.0) {
        printf("Aucune victime ne correspond a ces filtres.\n");
        return;
    }

    float valeur_un_bloc = max_pct / (float)LARGEUR_MAX;
    printf("\n==================================== PYRAMIDE DES AGES (FEMMES | AGE | HOMMES) ================================================\n");
    if (profil == 1) {
        printf("Profil : conducteurs\n");
    } else if (profil == 2) {
        printf("Profil : passagers\n");
    } else if (profil == 3) {
        printf("Profil : pietons\n");
    } else {
        printf("Profil : tous\n");
    }
    printf("(Echelle : 1 '#' = %.3f%% | Max = %.2f%% | Total = %d)\n\n", valeur_un_bloc, max_pct, tot_victimes);
    printf("                                               Femmes (%%) |  AGE  | Hommes (%%)\n");

    for (int age_courant = 0; age_courant <= 120; age_courant++) {
        int nb_f = stats_age_filtre(page, age_courant, 2, profil);
        int nb_h = stats_age_filtre(page, age_courant, 1, profil);
        if (nb_f < 0) nb_f = 0;
        if (nb_h < 0) nb_h = 0;

        float pct_f = ((float)nb_f / (float)tot_victimes) * 100.0;
        float pct_h = ((float)nb_h / (float)tot_victimes) * 100.0;

        int blocs_f = (int)((pct_f / max_pct) * LARGEUR_MAX + 0.5);
        int blocs_h = (int)((pct_h / max_pct) * LARGEUR_MAX + 0.5);
        if (nb_f > 0 && blocs_f == 0) blocs_f = 1;
        if (nb_h > 0 && blocs_h == 0) blocs_h = 1;

        printf("%5.2f%% ", pct_f);
        int espaces_gauche = LARGEUR_MAX - blocs_f;
        for (int i = 0; i < espaces_gauche; i++) {
            printf(" ");
        }
        for (int i = 0; i < blocs_f; i++) {
            printf("#");
        }

        printf(" |  %3d  | ", age_courant);

        for (int i = 0; i < blocs_h; i++) {
            printf("#");
        }
        for (int i = 0; i < LARGEUR_MAX - blocs_h; i++) {
            printf(" ");
        }
        printf(" %5.2f%%\n", pct_h);
    }
    printf("=============================================================================================================================\n\n");
}

// Demande les filtres a l'utilisateur puis appelle afficher_pyramide_age
void PYRAMIDEAGE(Age* page) {
    if (page == NULL || page->age == 1000) {
        printf("Aucune donnee disponible pour afficher la pyramide.\n");
        return;
    }

    int genre, profil;
    int check;

    // Choix du genre / mode d'affichage
    do {
        printf("Filtre genre (1 = homme, 2 = femme, 0 = miroir par age, 3 = hommes et femmes confondues) : ");
        check = scanf("%d", &genre);
        if (check != 1 || genre < 0 || genre > 3) {
            printf("Erreur, veuillez taper 0, 1, 2 ou 3 seulement.\n");
        }
        vider_buffer();
    } while (check != 1 || genre < 0 || genre > 3);

    // Choix du profil
    do {
        printf("Filtre profil (1 = conducteur, 2 = passager, 3 = pieton, 0 = tous) : ");
        check = scanf("%d", &profil);
        if (check != 1 || profil < 0 || profil > 3) {
            printf("Erreur, veuillez taper 0, 1, 2 ou 3 seulement.\n");
        }
        vider_buffer();
    } while (check != 1 || profil < 0 || profil > 3);

    afficher_pyramide_age(page, genre, profil);                // effectue pyramide_age pour afficher la pyramide selon les filtres de l'utilisateur
}


void liberer_liste(Age* page) {
    Age* cour = page;
    while (cour != NULL) {
        Age* suivant = cour->suivant;                           // free la liste chainée
        free(cour);
        cour = suivant;
    }
}

/*
int main(){

    Age* page = NULL;

	FILE *fichier= fopen("cy_crash_tech_big_shuffled(1).csv", "r");
	if(fichier==NULL){
		printf("erreur ouverture fichier \n");
		exit(1);
	}
	page = remplirfichier( fichier );
	fclose(fichier);
	test(page);
	int testF;
	int bonus;
	do {

        printf(" Voulez vous l'information sur les victimes en fonction d'une certaine tranche d'age ? tapez 1 si oui, 2 si vous préférez juste une vue global \n");
        testF = scanf("%d", &bonus);
        if ( testF != 1 || bonus < 1 || bonus > 2 ){ 
            printf("erreur, veuillez taper 1 ou 2 seulement \n");
        }
        vider_buffer();
    }while(testF != 1 || bonus < 1 || bonus > 2);
	if ( bonus == 1 ){
	    ExeAGEDATA(page);
	}else {
		PYRAMIDEAGE(page);
	}
	liberer_liste(page);
	return 0;
}
*/
