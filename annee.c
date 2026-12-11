#include"annee.c"

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f){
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
		tab[i][0] = 2005 + i;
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
    	int i = annee - 2005;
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

void bonus(int **tab){
	int n;
	do{
		printf("Voulez-vous consulter la pire ou la meilleure année en terme de nombre d’accidents, de morts, de blessés, etc… (non : 0,oui : 1)\n");
		if(scanf("%d",&n) != 1){
				while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            	n = -1;
		}
		if(n<0 || n>1){
			printf("Erreur, veuillez saisir 0 ou 1");
		}
	
	}while(n<0 || n>1);
	
	if (n == 0) {
		return;
	}
	
	int nombreAccident = tab[0][1];
	int anneeNombreAccident = tab[0][0];
	int tue = tab[0][2];
	int anneeTue = tab[0][0];
	int blesseGrave = tab[0][3];
	int anneeBlesseGrave = tab[0][0];
	int blesseLeger = tab[0][4];
	int anneeBlesseLeger = tab[0][0];
	int indemne = tab[0][5];
	int anneeIndemne = tab[0][0];

	int nombreAccident2 = tab[0][1];
	int anneeNombreAccident2 = tab[0][0];
	int tue2 = tab[0][2];
	int anneeTue2 = tab[0][0];
	int blesseGrave2 = tab[0][3]; 
	int anneeBlesseGrave2 = tab[0][0];
	int blesseLeger2 = tab[0][4];
	int anneeBlesseLeger2 = tab[0][0];
	int indemne2 = tab[0][5];
	int anneeIndemne2 = tab[0][0];


	if(n == 1){
		for(int i = 0; i<LIGNE; i++){
		
				if(tab[i][1] > nombreAccident){
					nombreAccident = tab[i][1];
					anneeNombreAccident = tab[i][0];
				}
				if(tab[i][2] > tue){
					tue = tab[i][2];
					anneeTue = tab[i][0];
				}
				if(tab[i][3] > blesseGrave){
					blesseGrave = tab[i][3];
					anneeBlesseGrave = tab[i][0];
				}
				if(tab[i][4] > blesseLeger){
					blesseLeger = tab[i][4];
					anneeBlesseLeger = tab[i][0];
				}
				if(tab[i][5] > indemne){
					indemne = tab[i][5];
					anneeIndemne = tab[i][0];
				}
				
				
				if(tab[i][1] < nombreAccident2){
					nombreAccident2 = tab[i][1];
					anneeNombreAccident2 = tab[i][0];
				}
				if(tab[i][2] < tue2){
					tue2 = tab[i][2];
					anneeTue2 = tab[i][0];
				}
				if(tab[i][3] < blesseGrave2){
					blesseGrave2 = tab[i][3];
					anneeBlesseGrave2 = tab[i][0];
				}
				if(tab[i][4] < blesseLeger2){
					blesseLeger2 = tab[i][4];
					anneeBlesseLeger2 = tab[i][0];
				}
				if(tab[i][5] < indemne2){
					indemne2 = tab[i][5];
					anneeIndemne2 = tab[i][0];
				}
		}
	}
	
	int encore;
	do {
		int nb;
		do {
			printf("Saisissez 0 si vous voulez consulter l'annee avec le plus d'accident, \n1 avec le plus de tue, \n2 avec le plus de blessés graves, \n3 avec le plus de blessés légers, \n4 avec le plus d'indemnes, \n5 avec le moins d'accident, \n6 avec le moins de tue, \n7 avec le moins de blessés graves, \n8 avec le moins de blessés légers, \n9 avec le moins d'indemnes.\n");
			if (scanf("%d", &nb) != 1) {
				while (getchar() != '\n');
				nb = -1;
			}
			if (nb < 0 || nb > 9) {
				printf("Erreur, veuillez saisir une valeur entre 0 et 9\n");
			}
		} while (nb < 0 || nb > 9);

		if (nb == 0){
			printf("L'annee %d est l'annee avec le plus d'accidents : %d.\n", anneeNombreAccident, nombreAccident);
		}
		if (nb == 1){
			printf("L'annee %d est l'annee avec le plus de personnes tuees : %d.\n", anneeTue, tue);
		}
		if (nb == 2){
			printf("L'annee %d est l'annee avec le plus de personnes blessees gravements : %d.\n", anneeBlesseGrave, blesseGrave);
		}
		if (nb == 3){ 
			printf("L'annee %d est l'annee avec le plus de personnes blessees legerements : %d.\n", anneeBlesseLeger, blesseLeger);
		}
		if (nb == 4){
		
			printf("L'annee %d est l'annee avec le plus d'indemnes : %d.\n", anneeIndemne, indemne);
		}

		if (nb == 5){
			printf("L'annee %d est l'annee avec le moins d'accidents : %d.\n", anneeNombreAccident2, nombreAccident2);
		}
		if (nb == 6){
			printf("L'annee %d est l'annee avec le moins de personnes tuees : %d.\n", anneeTue2, tue2);
		}
		if (nb == 7){
			printf("L'annee %d est l'annee avec le moins de personnes blessees gravements : %d.\n", anneeBlesseGrave2, blesseGrave2);
		}
		if (nb == 8){
			printf("L'annee %d est l'annee avec le moins de personnes blessees legerements : %d.\n", anneeBlesseLeger2, blesseLeger2);
		}
		if (nb == 9){
			printf("L'annee %d est l'annee avec le moins d'indemnes : %d.\n", anneeIndemne2, indemne2);
		}

		do {
			printf("Voulez-vous continuer à consulter ? (Non : 0, Oui : 1)\n");
			if (scanf("%d", &encore) != 1) {
				while (getchar() != '\n');
				encore = -1;
			}
			if (encore < 0 || encore > 1) {
				printf("Erreur, veuillez saisir 0 ou 1\n");
			}
		} while (encore < 0 || encore > 1);
	} while (encore == 1);
}




void consultationStatistique(int **tab){
	if(tab == NULL){
		printf("Le tableau n'a pas été rempli/a rencontré un problême lors du remplissage\n");
		printf("Le programme doit donc s'arréter\n");
		exit(EXIT_FAILURE);
		}
    int annee;
    do{
        printf("Quelle est l'année que vous voulez consulter ? (comprise entre 2005 et 2024)\n");
        if (scanf("%d", &annee) != 1){
            while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            annee = -1;
            }
		if(annee < 2005 || annee > 2024){
			printf("Veuillez saisir une annee comprise entre 2004 et 2025\n");
		}
    }while(annee < 2005 || annee > 2024);

    if(tab != NULL){
		//On retrouve la case du tableau pour pouvoir afficher la bonne ligne
        int i = annee - 2005;
		//affichage de la ligne demandée
        printf("Année %d -> Nombre d'Accident total: %d, tués: %d, graves: %d, légers: %d, indemnes: %d\n\n",
               tab[i][0], tab[i][1], tab[i][2], tab[i][3], tab[i][4], tab[i][5]);
    }
    bonus(tab);
    
	//verifier si cela libère bien la mémoire du tableau à la fin
	for(int i = 0; i<LIGNE; i++){
		free(tab[i]);
	}
	free(tab);
}
	#include <stdio.h>
#include <stdlib.h>
#define COL 6
#define LIGNE 20

//20 lignes pour chaque annee et 6 colonnes pour les différentes (voir les constantes LIGNES et COL)
//annee, idCollision, idVehicule, localisation, type_usager, gravite, genre, naissance, trajet;

//fonction max pour trouver l'ID max de collision 
int max(int a, int b){
	return a>b ? a : b;
}

int** creationTableau(FILE* f){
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
		tab[i][0] = 2005 + i;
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
    	int i = annee - 2005;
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

void bonus(int **tab){
	int n;
	do{
		printf("Voulez-vous consulter la pire ou la meilleure année en terme de nombre d’accidents, de morts, de blessés, etc… (non : 0,oui : 1)\n");
		if(scanf("%d",&n) != 1){
				while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            	n = -1;
		}
		if(n<0 || n>1){
			printf("Erreur, veuillez saisir 0 ou 1");
		}
	
	}while(n<0 || n>1);
	
	if (n == 0) {
		return;
	}
	
	int nombreAccident = tab[0][1];
	int anneeNombreAccident = tab[0][0];
	int tue = tab[0][2];
	int anneeTue = tab[0][0];
	int blesseGrave = tab[0][3];
	int anneeBlesseGrave = tab[0][0];
	int blesseLeger = tab[0][4];
	int anneeBlesseLeger = tab[0][0];
	int indemne = tab[0][5];
	int anneeIndemne = tab[0][0];

	int nombreAccident2 = tab[0][1];
	int anneeNombreAccident2 = tab[0][0];
	int tue2 = tab[0][2];
	int anneeTue2 = tab[0][0];
	int blesseGrave2 = tab[0][3]; 
	int anneeBlesseGrave2 = tab[0][0];
	int blesseLeger2 = tab[0][4];
	int anneeBlesseLeger2 = tab[0][0];
	int indemne2 = tab[0][5];
	int anneeIndemne2 = tab[0][0];


	if(n == 1){
		for(int i = 0; i<LIGNE; i++){
		
				if(tab[i][1] > nombreAccident){
					nombreAccident = tab[i][1];
					anneeNombreAccident = tab[i][0];
				}
				if(tab[i][2] > tue){
					tue = tab[i][2];
					anneeTue = tab[i][0];
				}
				if(tab[i][3] > blesseGrave){
					blesseGrave = tab[i][3];
					anneeBlesseGrave = tab[i][0];
				}
				if(tab[i][4] > blesseLeger){
					blesseLeger = tab[i][4];
					anneeBlesseLeger = tab[i][0];
				}
				if(tab[i][5] > indemne){
					indemne = tab[i][5];
					anneeIndemne = tab[i][0];
				}
				
				
				if(tab[i][1] < nombreAccident2){
					nombreAccident2 = tab[i][1];
					anneeNombreAccident2 = tab[i][0];
				}
				if(tab[i][2] < tue2){
					tue2 = tab[i][2];
					anneeTue2 = tab[i][0];
				}
				if(tab[i][3] < blesseGrave2){
					blesseGrave2 = tab[i][3];
					anneeBlesseGrave2 = tab[i][0];
				}
				if(tab[i][4] < blesseLeger2){
					blesseLeger2 = tab[i][4];
					anneeBlesseLeger2 = tab[i][0];
				}
				if(tab[i][5] < indemne2){
					indemne2 = tab[i][5];
					anneeIndemne2 = tab[i][0];
				}
		}
	}
	
	int encore;
	do {
		int nb;
		do {
			printf("Saisissez 0 si vous voulez consulter l'annee avec le plus d'accident, \n1 avec le plus de tue, \n2 avec le plus de blessés graves, \n3 avec le plus de blessés légers, \n4 avec le plus d'indemnes, \n5 avec le moins d'accident, \n6 avec le moins de tue, \n7 avec le moins de blessés graves, \n8 avec le moins de blessés légers, \n9 avec le moins d'indemnes.\n");
			if (scanf("%d", &nb) != 1) {
				while (getchar() != '\n');
				nb = -1;
			}
			if (nb < 0 || nb > 9) {
				printf("Erreur, veuillez saisir une valeur entre 0 et 9\n");
			}
		} while (nb < 0 || nb > 9);

		if (nb == 0){
			printf("L'annee %d est l'annee avec le plus d'accidents : %d.\n", anneeNombreAccident, nombreAccident);
		}
		if (nb == 1){
			printf("L'annee %d est l'annee avec le plus de personnes tuees : %d.\n", anneeTue, tue);
		}
		if (nb == 2){
			printf("L'annee %d est l'annee avec le plus de personnes blessees gravements : %d.\n", anneeBlesseGrave, blesseGrave);
		}
		if (nb == 3){ 
			printf("L'annee %d est l'annee avec le plus de personnes blessees legerements : %d.\n", anneeBlesseLeger, blesseLeger);
		}
		if (nb == 4){
		
			printf("L'annee %d est l'annee avec le plus d'indemnes : %d.\n", anneeIndemne, indemne);
		}

		if (nb == 5){
			printf("L'annee %d est l'annee avec le moins d'accidents : %d.\n", anneeNombreAccident2, nombreAccident2);
		}
		if (nb == 6){
			printf("L'annee %d est l'annee avec le moins de personnes tuees : %d.\n", anneeTue2, tue2);
		}
		if (nb == 7){
			printf("L'annee %d est l'annee avec le moins de personnes blessees gravements : %d.\n", anneeBlesseGrave2, blesseGrave2);
		}
		if (nb == 8){
			printf("L'annee %d est l'annee avec le moins de personnes blessees legerements : %d.\n", anneeBlesseLeger2, blesseLeger2);
		}
		if (nb == 9){
			printf("L'annee %d est l'annee avec le moins d'indemnes : %d.\n", anneeIndemne2, indemne2);
		}

		do {
			printf("Voulez-vous continuer à consulter ? (Non : 0, Oui : 1)\n");
			if (scanf("%d", &encore) != 1) {
				while (getchar() != '\n');
				encore = -1;
			}
			if (encore < 0 || encore > 1) {
				printf("Erreur, veuillez saisir 0 ou 1\n");
			}
		} while (encore < 0 || encore > 1);
	} while (encore == 1);
}




void consultationStatistique(int **tab){
	if(tab == NULL){
		printf("Le tableau n'a pas été rempli/a rencontré un problême lors du remplissage\n");
		printf("Le programme doit donc s'arréter\n");
		exit(EXIT_FAILURE);
		}
    int annee;
    do{
        printf("Quelle est l'année que vous voulez consulter ? (comprise entre 2005 et 2024)\n");
        if (scanf("%d", &annee) != 1){
            while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            annee = -1;
            }
		if(annee < 2005 || annee > 2024){
			printf("Veuillez saisir une annee comprise entre 2004 et 2025\n");
		}
    }while(annee < 2005 || annee > 2024);

    if(tab != NULL){
		//On retrouve la case du tableau pour pouvoir afficher la bonne ligne
        int i = annee - 2005;
		//affichage de la ligne demandée
        printf("Année %d -> Nombre d'Accident total: %d, tués: %d, graves: %d, légers: %d, indemnes: %d\n\n",
               tab[i][0], tab[i][1], tab[i][2], tab[i][3], tab[i][4], tab[i][5]);
    }
    bonus(tab);
    
	//verifier si cela libère bien la mémoire du tableau à la fin
	for(int i = 0; i<LIGNE; i++){
		free(tab[i]);
	}
	free(tab);
}


int main(){

	FILE* f = fopen("cy_crash_tech_big_shuffled.csv","r");  //fonction annee.c sur github
	printf("\nVous avez choisi le mode YEAR_DATA. \n");
	printf("Vous pouvez consulter les statistiques d'accidents par année.\n\n");
	int **tab = creationTableau(f);
	consultationStatistique(tab);
	fclose(f);
	
	return 0;

}	
		
