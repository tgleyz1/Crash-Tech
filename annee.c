#include"annee.h"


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
        	
     }
		tab[i][0] = 2004 + i;
		for(int j = 1; j < COL; j++){
        	tab[i][j] = 0;
			//On met toutes les cases à 0 pour tout initialiser
    	}

}

	//Remise au début du fichier si un en-tête a déjà été lu
    rewind(f);
    //On lit la première ligne car c'est du texte écrit qui explique juste les colonnes
    char ligne[1000];
    if (fgets(ligne, sizeof(ligne), f) == NULL) {
        return tab;
    }
    int annee, idCollision, idVehicule, localisation, typeUsager, gravite, genre, naissance, trajet;
	while(fscanf(f,"%d;%d;%d;%d;%d;%d;%d;%d;%d",&annee, &idCollision, &idVehicule, &localisation,
			&typeUsager, &gravite, &genre, &naissance, &trajet)==9){
    	int i = annee - 2004;
	if(i >= 0 && i < LIGNE){
        //Nombre d'accidents
		if(max(idCollision,tab[i][1]) == idCollision){
			tab[i][1] = idCollision;
		}
		//remplissage des cases du tableau
    	if (gravite == 2) tab[i][2]++;      //tue
        else if (gravite == 3) tab[i][3]++; //grave 
        else if (gravite == 4) tab[i][4]++; //leger             
	else if (gravite == 1) tab[i][5]++; //indemne 
	 }
	}
    return tab;
    }

void consultationStatistique(int **tab){
	if(tab == NULL){
		printf("Le tableau n'a pas été rempli/a rencontré un problême lors du remplissage\n");
		printf("Le programme doit donc s'arréter\n");
		exit(EXIT_FAILURE);
		}
    int annee;
    do{
        printf("Quelle est l'année que vous voulez consulter ? (comprise entre 2004 et 2025)\n");
        if (scanf("%d", &annee) != 1){
            while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            annee = -1;
            }
		if(annee < 2004 || annee > 2025){
			printf("Veuillez saisir une annee comprise entre 2004 et 2025\n");
		}
    }while(annee < 2004 || annee > 2025);

    if(tab != NULL){
		//On retrouve la case du tableau pour pouvoir afficher la bonne ligne
        int i = annee - 2004;
		//affichage de la ligne demandée
        printf("Année %d -> Nombre d'Accident total: %d, tués: %d, graves: %d, légers: %d, indemnes: %d\n",
               tab[i][0], tab[i][1], tab[i][2], tab[i][3], tab[i][4], tab[i][5]);
                 }
	//verifier si cela libère bien la mémoire du tableau à la fin
	for(int i = 0; i<LIGNE; i++){
		free(tab[i]);
		}
	free(tab);
	}
