#include"crash.h"
#include"annee.h"
#include"age.h"

int main(int argc, char ** argv){

	switch (argv[1]){
		case "YEAR_DATA" : FILE* f = fopen(argv[2],"r");  //fonction annee.c sur github
			printf("Vous avez choisi le mode YEAR_DATA. \n");
            pritf("Vous pouvez consulter les statistiques d'accidents par année.\n");
            int tab[LIGNE][COLONNE];
            tab = creationTableau(f);
            consultationStatistique(tab);
	        fclose(f);
		break;

		case "AGE_DATA" : FILE* f = fopen(argv[2],"r"); //foncton age.c sur github
            printf("Vous avez choisi le mode AGE_DATA. \n");
            pritf("Vous pouvez consulter les statistiques par rapport à l'âge des personnes impliquées dans les accidents.\n");
            
            Age* page = NULL;

            if(fichier==NULL){
                printf("erreur ouverture fichier \n");
                exit(EXIT_FAILURE);
            }
            page = remplirfichier(f);
            fclose(f);
            test(page);
            int testF;
            int bonus;
            do {

            printf(" Voulez vous l'information sur les victimes en fonction d'une certaine tranche d'age ? \nTapez 1 si oui, 2 si vous préférez juste une vue globale \n");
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
		break;

		case "CRASH_DATA" : FILE* f = fopen(argv[2],"r");  //fonction crash.h sur github
            printf("Vous avez choisi le mode CRASH_DATA. \n");
            pritf("Vous pouvez consulter les données liées à un accident.\n");
			
            pArbre a = RecupererDonnees(f);
            DemanderUtilisateur(a);
            fclose(f);
            libererAVL(a);
            
		break;

		default : 
			printf("Erreur d'argument ! Réessayez\n");
		break;
    }
		
	return 0;
}
