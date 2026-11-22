#include"crash.h"

//20 lignes pour chaque annee et 6 colonnes pour les différentes 
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, identification, localisation, type_usager, gravite, genre, naissance, trajet;
int** CreationTableau(FILE* f) {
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
		tab[i][0] = 2004 + i
		for(int j = 1; j < COL; j++){
        	tab[i][j] = 0;
    	}
	}

	//Remise au début du fichier si un en-tête a déjà été lu
    rewind(f);
    char ligneTmp[1000];
    if (fgets(ligneTmp, sizeof(ligneTmp), f) == NULL) {
        return tab;
    }

	int annee, idCollision, idVehicule, localisation, typeUsager, gravite, genre, naissance, trajet;
	while(fscanf("%d;%d;%d;%d;%d;%d;%d;%d;%d",&annee, &idCollision, &idVehicule, &localisation,
			&typeUsager, &gravite, &genre, &naissance, &trajet)==9){
    	int i = annee - 2004;
	if(idx >= 0 && idx < LIGNE){
        // il manque le nombre d'accident à faire
    	if (gravite == 1) tab[i][2]++;      //tue
        else if (gravite == 2) tab[i][3]++; //grave 
        else if (gravite == 3) tab[i][4]++; //leger             
		else if (gravite == 0) tab[i][5]++; //indemne 
        }
    }

    return tab;
}
	
	for(int i = 0; i<LIGNE; i++){
	//initialisation des variables qui vont être contenu dans chaque colonne
		int nbAccidents = 0;
		int indemne = 0;
		int tue = 0;
		int grave = 0;
		int leger = 0;
		tab[i][0] = 2004 + i;
		
		if(annee = tab[i][0]){
			while(fscanf("%d;%d;%d;%d;%d;%d;%d;%d;%d",&annee, &idCollision, &idVehicule, &localisation, &typeUsager, &gravite, &genre, &naissance, &trajet)==9){
				if(gravite == 0) indemne++;
				if(gravite == 1) tue++;
				if(gravite == 2) grave++;
				if(gravite == 3) leger++;
				if()
				
				}	
			}
			
			tab[i][1] = nbAccidents;
			tab[i][2] = tue;
			tab[i][3] = grave
			tab[i][4] =
			tab[i][5] =	 
			
		} 
	}
}

void consultationStatistique(int **tab){
    int annee;
    do{
        printf("Quelle est l'année que vous voulez consulter ? (comprise entre 2004 et 2025)\n");
        if (scanf("%d", &annee) != 1){
            while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            annee = -1;
        }
		if(annee < 2024 || annee > 2025){
			printf("Veuillez saisir une annee comprise entre 2004 et 2025\n");
		}
    }while(annee < 2004 || annee > 2025);

    if(tab != NULL){
        int i = annee - 2004;
        printf("Année %d -> total: %d, tués: %d, graves: %d, légers: %d, indemnes: %d\n",
               tab[i][0], tab[i][1], tab[i][2], tab[i][3], tab[i][4], tab[i][5]);
    }
}
int main(int argc, char ** argv){

	switch (argv[1]){
		case "YEAR_DATA" : FILE* f = fopen(argv[2],"r");
			char tmp[1000];
			fgets(tmp,999,f);
		break;
		case "AGE_DATA" : FILE* f = fopen(argv[2],"r");
			char tmp[1000];
			fgets(tmp,999,f);
		
		break;
		case "CRASH_DATA" : FILE* f = fopen(argv[2],"r");
			char tmp[1000];
			fgets(tmp,999,f);
		
		break;
		default : 
			printf("erreur d'argument !");
		break;
		
	fclose(f);
	return 0;
}
