#include"crash.h"

//20 lignes pour chaque annee et 6 colonnes
//year,collision_id,location, user_type,severity, gender, birth_year, purpose;
//annee, identification, localisation, type_usager, gravite, genre, naissance, trajet;
int** CreationTableau(FILE* f){
	if(f == NULL) exit(1);
	int tab[LIGNE][COL];
	int annee, idCollision, idVehicule, localisation, typeUsager, gravite, genre, naissance, trajet;
	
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

int main(int argc, char ** argv){

	switch case(argv[1]){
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
