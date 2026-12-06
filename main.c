#include"crash.h"
#include"annee.h"
#include"age.h"

int main(int argc, char ** argv){

	switch (argv[1]){
		case "YEAR_DATA" : FILE* f = fopen(argv[2],"r");
			printf("Vous avez choisi le mode YEAR_DATA. \n");
            pritf("Vous pouvez consulter les statistiques d'accidents par année.\n");
            int tab[LIGNE][COLONNE];
            consultationStatistique(tab);
	        fclose(f);
		break;
		case "AGE_DATA" : FILE* f = fopen(argv[2],"r");
            printf("Vous avez choisi le mode AGE_DATA. \n");
            pritf("Vous pouvez consulter les statistiques par rapport à l'âge des personnes impliquées dans les accidents.\n");

	        fclose(f);
		break;
		case "CRASH_DATA" : FILE* f = fopen(argv[2],"r");
            printf("Vous avez choisi le mode CRASH_DATA. \n");
            pritf("Vous pouvez consulter les données liées à un accident.\n");
			pArbre a=NULL;
            int id_recherche = 0, annee_recherche = 0;
            a = RecupererDonnees(f);
            do{
                printf("Quelle année voulez-vous consulter ? ");
                if(scanf("%d", &annee_recherche)!=1 && annee_recherche<2005 && annee_recherche>2024){
                    printf("Problème de saisie, saisir un nombre entre 2005 et 2025 inclus.\n");
                }
                printf("\n");
            }while(scanf("%d", &annee_recherche)!=1 && annee_recherche<2005 && annee_recherche>2024);
            
            do{
                printf("Quel accident voulez-vous consulter ? ");
                if(scanf("%d", &id_recherche)!=1 && id_recherche<1 ){
                    printf("Problème de saisie, veuillez réessayer.\n");
                }
                printf("\n");
            }while(scanf("%d", &id_recherche)!=1 && id_recherche<1);
            char nom_recherche = anneeId(annee_recherche,id_recherche);
            a = rechercherAVL(a,nom_recherche);
            if(a->nom==nom_recherche){
                afficherAccident(a);
            }
            fclose(f);
		break;
		default : 
			printf("Erreur d'argument ! Réessayez\n");
		break;
    }
		
	return 0;
}
