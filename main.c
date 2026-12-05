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
		break;
		case "AGE_DATA" : FILE* f = fopen(argv[2],"r");
            printf("Vous avez choisi le mode AGE_DATA. \n");
            pritf("Vous pouvez consulter les statistiques par rapport à l'âge des personnes impliquées dans les accidents.\n");
			char tmp[1000];
			fgets(tmp,999,f);
		
		break;
		case "CRASH_DATA" : FILE* f = fopen(argv[2],"r");
            printf("Vous avez choisi le mode CRASH_DATA. \n");
            pritf("Vous pouvez consulter les données liées à un accident.\n");
			char tmp[1000];
			fgets(tmp,sizeof(tmp),f);

		break;
		default : 
			printf("Erreur d'argument ! Réessayez\n");
		break;
    }
		
	fclose(f);
	return 0;
}
