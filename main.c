#include"crash.h"
#include"annee.h"
#include"age.h"

int main(int argc, char ** argv){

	if(strcmp(argv[1], "YEAR_DATA") == 0){
		FILE* f = fopen(argv[2],"r");  //fonction annee.c sur github
		printf("\nVous avez choisi le mode YEAR_DATA. \n");
	    	printf("Vous pouvez consulter les statistiques d'accidents par année.\n\n");
		int **tab = creationTableau(f);
	    	consultationStatistique(tab);
		fclose(f);
		}
	else if(strcmp(argv[1], "AGE_DATA") == 0){
		FILE* f = fopen(argv[2],"r"); //foncton age.c sur github
	    	printf("\nVous avez choisi le mode AGE_DATA. \n");
	   	printf("Vous pouvez consulter les statistiques par rapport à l'âge des personnes impliquées dans les accidents.\n\n");
	            
	    	Age* page = NULL;
		
		if(f==NULL){
			printf("Erreur ouverture fichier \n");
			exit(EXIT_FAILURE);
		    }
		page = remplirfichier(f);
		//test(page);
		fclose(f);
		int testF;
		int bonus;
		do {
		    printf("Voulez vous l'information sur les victimes en fonction d'une certaine tranche d'age ? \nTapez 1 si oui, 2 si vous préférez juste une vue globale. \n");
		    testF = scanf("%d", &bonus);
		    if ( testF != 1 || bonus < 1 || bonus > 2 ){ 
			 printf("Erreur, veuillez taper 1 ou 2 seulement \n");
		    }
		    vider_buffer();
		}while(testF != 1 || bonus < 1 || bonus > 2);
			if ( bonus == 1 ){
		    		ExeAGEDATA(page);
		    	}else {
			 	PYRAMIDEAGE(page);
		    	}
		liberer_liste(page);
	}
	else if(strcmp(argv[1], "CRASH_DATA") == 0){
		FILE* f = fopen(argv[2],"r");  //fonction crash.h sur github
		printf("\nVous avez choisi le mode CRASH_DATA. \n");
		printf("Vous pouvez consulter les données liées à un accident.\n\n");
				
		pArbre a = RecupererDonnees(f);
		DemanderUtilisateur(a);
		fclose(f);
		libererAVL(a);
	}
	else{
		printf("Erreur d'argument ! Réessayez\n");
	}
		
	return 0;
}
