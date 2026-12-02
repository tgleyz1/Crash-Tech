#include"crash.h"
#include"annee.h"
#include"age.h"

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
