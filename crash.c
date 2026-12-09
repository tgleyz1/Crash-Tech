#include"crash.h"

//fonction qui calcul l'age qu'avait l'individu lors de l'accident 
int age(int annee_accident, int annee_naissance){
    return annee_accident - annee_naissance;
}

//fonction qui creer une liste chainee de victime
Victime *creationVictime(int type, int genre, int annee_accident, int annee_naissance, int gravite){
    Victime *n=malloc(sizeof(Victime));
    if(n==NULL){
        exit(1);
    }
    n->type=type;
    n->genre=genre;
	//On stocke directement dans n->age l'age qu'avait l'individu le jour de l'accident
    n->age=age(annee_accident,annee_naissance);
    n->gravite=gravite;
    n->suiv=NULL;
    return n;
}

//fonction qui creer une liste chainee de vehicule
Vehicule *creationVehicule(Victime* v, int id, int trajet){
    Vehicule * nouveau=malloc(sizeof(Vehicule));
    if(nouveau==NULL){
        exit(1);
    }
    nouveau->n=v;
    nouveau->id=id;
    nouveau->trajet=trajet;
    nouveau->suiv=NULL;
    return nouveau;
}

//fonction qui creer un noeud de l'avl
pArbre creationAVL(Vehicule *v, char nom[TAILLE]){
    pArbre n=malloc(sizeof(Arbre));
    if(n==NULL){
        exit(1);
    }
    strcpy(n->nom,nom);
    n->v=v;
    n->fg=NULL;
    n->fd=NULL;
    n->eq=0;
    return n;
}

//fonctions min et max qui sont necessaires dans les fonctions rotations gauche
//et droite pour calculuer l'equilibre d'un noeud

int min1(int a, int b){
	return a<b ? a : b;
}

int max1(int a,int b){
    return a>b ? a:b;
}

int min2(int a, int b, int c){
    if(a<=b && a<=c) return a;
    if(b<=a && b<=c) return b;
    return c;
}

int max2(int a,int b,int c){
	if(a>=b && a>=c) return a;
    if(b>=a && b>=c) return b;
    return c;
}

pArbre rotationD(pArbre a){
    pArbre pivot = NULL;
    int eqA;
    int eqP;
    pivot = a->fg;
    a->fg=pivot->fd;
    pivot->fd=a;
    eqA = a->eq;
    eqP = pivot->eq;
    a->eq = eqP-min1(eqP,0)+1;
    pivot->eq = max2(eqA+2,eqP+eqA+2,eqP+1);
    a=pivot;
    eqA=a->eq;
    return a;
}

pArbre rotationG(pArbre a){
    pArbre pivot = NULL;
    int eqA;
    int eqP;
    pivot = a->fd;
    a->fd=pivot->fg;
    pivot->fg=a;
    eqA = a->eq;
    eqP = pivot->eq;
    a->eq = eqP-max1(eqP,0)-1;
    pivot->eq = min2(eqA-2,eqP+eqA-2,eqP-1);
    a=pivot;
    eqA=a->eq;
    return a;
}

pArbre doubleRotationD(pArbre a){
    a->fg=rotationG(a->fg);
    a=rotationD(a);
    return a;
}

pArbre doubleRotationG(pArbre a){
    a->fd=rotationD(a->fd);
    a=rotationG(a);
    return a;
}

//fonction equilibrageAVL vu en cours avec une securisation en plus
//Permettant au programme de ne pas se cracher
pArbre equilibrage(pArbre a){
	if(a == NULL) return NULL;
	if(a->eq == 2 && a->fd != NULL){
        	if(a->fd->eq == -1 && a->fd->fg != NULL){
            		return doubleRotationG(a);
        	}
		return rotationG(a);
	}else if(a->eq == -2 && a->fg != NULL){
        	if(a->fg->eq == 1 && a->fg->fd != NULL){
			return doubleRotationD(a);
        }
        return rotationD(a);
    }
    return a;
}

//On free la liste chainée Victime pour libérer de la mémoire
void libererVictimes(Victime *victime) {
    while (victime != NULL) {
        Victime *suiv = victime->suiv;
        free(victime);
        victime = suiv;
    }
}

//On free la liste chainée Vehicule pour libérer de la mémoire
//fonction recursive qui appelle libererVictime pour liberer chaque victime
//de chaque voiture
void libererVehicules(Vehicule *v) {
    while (v != NULL) {
        Vehicule *suiv = v->suiv;
        libererVictimes(v->n);
        free(v);
        v = suiv;
    }
}

//On free l'AVL pour libérer de la mémoire
//fonction recurisve pour appelé les listes chainées imbriquées dans l'AVL
void libererAVL(pArbre a){
    if (a == NULL){
        return;
    }
    libererAVL(a->fg);
    libererAVL(a->fd);
    libererVehicules(a->v);
    free(a);
}

//creation d'une chaine de caractère qui combine annee et id afin de
//les stocker dans les noeuds et de pouvoir les afficher ensemble par 
//la suite 
char * anneeId(int annee, int id){
    char *anneeid = malloc(TAILLE);
    if(anneeid == NULL) exit(EXIT_FAILURE);
    snprintf(anneeid,TAILLE,"%d_%d",annee,id);
    //La fonction snprintf sert à fabriquer une chaîne de caractères à partir de variables, 
    //sans risquer de faire planter le programme en dépassant la mémoire réservée.
    return anneeid;
}

//Permet l'ajout d'une victime dans uene liste chainee existante ou pas
Victime *ajoutVictime(Victime *v, int type, int genre, int annee_accident, int annee_naissance, int gravite){
    Victime *n = creationVictime(type,genre,annee_accident, annee_naissance,gravite);
    if(n == NULL) exit(EXIT_FAILURE);
    n->suiv=v;
    return n;
}

//creation d'une liste chainée de véhicules dans un noeud
Vehicule *ajoutVehicule(Vehicule *vehicule, int vehicule_id, int trajet, Victime *v) {
    Vehicule *n = creationVehicule(v, vehicule_id, trajet);
    if (n == NULL) {
        exit(EXIT_FAILURE);
    }
    n->suiv = vehicule;
    return n;
}

//Insertion de l'AVL avec équilibrage comme vu en cours
pArbre insertionAVL(pArbre a, char nom[TAILLE], Vehicule *v, int *h){
	if(a == NULL){
		*h = 1;
		return creationAVL(v, nom);
	}
	//strcmp compare deux chaînes de caractères : elle renvoie 0 si elles sont égales,
	//un nombre négatif si la première est plus petite, 
	//un nombre positif si elle est plus grande 
	else if(strcmp(nom, a->nom) < 0){
		a->fg = insertionAVL(a->fg, nom, v, h);
		*h = -*h;
	}else if(strcmp(nom, a->nom) > 0){
		a->fd = insertionAVL(a->fd, nom, v, h);
	}else{
		if (v != NULL) {
            v->suiv = a->v;
            a->v = v;
        }
		*h = 0;
		return a;
	}
	if(*h != 0){
		a->eq = a->eq + *h;
		a = equilibrage(a);
		if(a->eq == 0){
			*h = 0;
		}else{
			*h = 1;
		}
	}
	return a;
}

//Recherche des noeuds pour faciliter la recuperation des donnees
//nom = annee + id
pArbre rechercherAVL(pArbre a, char *nom){
    if (a == NULL){
        return NULL;
    }
    if (strcmp(nom, a->nom) < 0){
        return rechercherAVL(a->fg, nom);
    }else if (strcmp(nom, a->nom) > 0){ 
        return rechercherAVL(a->fd, nom);
    }else{
        return a;
    }
}

//Grande fonction qui permet de recuperer les donnees d'un fichier
pArbre RecupererDonnees(FILE *f){
	if(f == NULL) exit(EXIT_FAILURE);
	pArbre a = NULL;
	//on recupere la première ligne qui ne nous est pas utile
	char ligne[TAILLE];
	//S'il n'y a pas de première ligne : problème dans le fichier
	if(fgets(ligne,sizeof(ligne),f )== NULL){
		printf("Erreur de fichier\n");
		return a;
	}
	int h = 0;

	//initialisation des variables qui font reference à chaque colonne du tableau
	int annee, idCollision, idVehicule, localisation, typeUsager, gravite, genre, naissance, trajet;
	while(fscanf(f,"%d;%d;%d;%d;%d;%d;%d;%d;%d",&annee, &idCollision, &idVehicule, &localisation,
			&typeUsager, &gravite, &genre, &naissance, &trajet)==9){
		//On recupere l'annee et l'idCollision pour faire la chaine de caractère qui sera 
		//presente dans un des noeuds de l'avl
		char *nom = anneeId(annee,idCollision);
		//On creer directement l'identite de la victime
		Victime *victime = creationVictime(typeUsager,genre,annee,naissance,gravite);
		//On verifie d'abord si le noeud existe deja dans l'arbre à l'aide de son nom
		pArbre noeud = rechercherAVL(a,nom);
		//S'il existe pas,on creer une nouvelle voiture (car du coup la voiture n'est pas
		//non plus dedans et les victimes non plus) et un nouveau noeud à inserer dans l'avl
		if(noeud == NULL){
			Vehicule* vNouveau = creationVehicule(victime, idVehicule, trajet);
			a = insertionAVL(a, nom,vNouveau, &h);
		
		//Sinon on regarde dans le noeud déjà existant si la voiture existe
		}else{
			Vehicule *courant = noeud->v;
			//Cette variable nous permet de savoir si la voiture a été trouvé ou pas
			int trouve = 0;
			while(courant != NULL){
				//Si la voiture existe déjà on ajoute la victime à la voiture puis on retourne
				//dans la grande boucle (avec le scanf, car tout à été inserer)
				if(courant->id == idVehicule){
					victime->suiv = courant->n;
					courant->n = victime;
					trouve = 1;
					break;
				}
				courant = courant->suiv;
			}
			//Si la voiture n'existe pas, on creer la voiture et on l'ajoute au noeud de l'avl
			if(!trouve){
				noeud->v = ajoutVehicule(noeud->v,idVehicule,trajet, victime);
			}
		}
		//On free pour liberer de la memoire car le nom a ete stocker ou bien était déjà stockée
		free(nom);
	}
	return a;
}

//Fonction qui permet d'afficher l'accident auquel l'utilisateur veut voir les donnees 
void afficherAccident(pArbre a){
    if (a == NULL){
        printf("Aucun accident trouve.\n");
        return;
    }
	//affichage du nom de l'accident
    printf("\nAccident : %s\n\n", a->nom);
    Vehicule *v = a->v;

	//On commence par parcourir le vehicule n*1 et ainsi de suite
    while(v != NULL){
		//On converti v->trajet qui est un nombre, en une chaine de caractère
		//pour que cela soit clair à l'affichage
    	char trajet[N];
    	if(v->trajet == -1 || v->trajet == 0){
    		snprintf(trajet,N,"non renseigne");
    	}else if(v->trajet == 1){
    		snprintf(trajet,N,"Domicile - travail");
    	}else if(v->trajet == 2){
    		snprintf(trajet,N,"Domicile - ecole");
    	}else if(v->trajet == 3){
    		snprintf(trajet,N,"Courses");
    	}else if(v->trajet == 4){
    		snprintf(trajet,N,"Deplacement professionel");
    	}else if(v->trajet == 5){
    		snprintf(trajet,N,"Loisirs");
    	}else{
    		snprintf(trajet,N,"autres");
    	}
    	printf("\n- Vehicule ID : %d | Trajet : %s\n", v->id, trajet);

        Victime *victime = v->n;
        if (victime == NULL){
        	printf("Aucune victime associee.\n");
        }
		//Après l'affichage du vehicule, on affiche chaque victime liées au vehicule 
		//une par une
        while(victime != NULL){
			//On converti victime->gravite qui est un nombre, en une chaine de caractère
			//pour que cela soit clair à l'affichage
        	char gravite[N];
        	if(victime->gravite == 1){
        		snprintf(gravite, N, "Indemne");	        	
        	}else if(victime->gravite == 2){
        		snprintf(gravite, N, "tue");	
        	}else if(victime->gravite == 3){
        		snprintf(gravite, N, "blesser grave");
        	}else{
        		snprintf(gravite, N, "blesser leger");
        	}
			//On converti victime->type qui est un nombre, en une chaine de caractère
			//pour que cela soit clair à l'affichage
        	char type[N];
        	if(victime->type == 1){
        		snprintf(type, N, "Conducteur");
        	}else if(victime->type == 2){
        		snprintf(type, N, "Passager");
        	}else{
        		snprintf(type, N, "Pieton");
        	}
       		printf("Victime :\nType : %s | Age : %dans | Genre : %d | Gravite : %s\n\n",
                type, victime->age, victime->genre, gravite);
        	victime = victime->suiv;
        }
        v = v->suiv;
    }
}

//Fonction qui permet de demander à l'utilisateur quelle annee et quelle accident
//veut-il pouvoir consulter
void DemanderUtilisateur(pArbre a){
	int annee;
	//On commence par demander l'annee et on verifie que les valeurs sont correctes
	do{
		printf("\nL'accident a eu lieu en quelle annee ? (Attention, l'annee doit être comprise entre 2004 et 2025)\n");
			if (scanf("%d", &annee) != 1){
            	while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            	annee = -1;
            }
		if(annee < 2004 || annee > 2025){
			printf("\nVeuillez saisir une annee comprise entre 2004 et 2025\n");
		}
	}while(annee < 2004 || annee > 2025);
	
	int id;
	//Puis on demande l'ID de l'accident ("Id_collision")
	do{
		printf("\nVeuillez saisir l'ID de l'accident\n");
		if (scanf("%d", &id) != 1){
            	while (getchar() != '\n'); // vider le buffer en cas de saisie non numérique 
            	id = -1;
            }
		if(id<0){
			printf("\nVeuillez saisir un ID valide s'il vous plait\n");
		}
	}while(id<0);
	//On creer le nom avec les information de l'utilisateur pour pouvoir ensuite rechercher
	char* nom = anneeId(annee,id);
	pArbre a1 = rechercherAVL(a,nom);
	//Au cas où l'accident demandé ne figure pas dans le registre, on met un message d'erreur
	//puis on sort du programme
	if(a1 == NULL){
		printf("Erreur, l'accident n'existe pas\n");
		printf("Veuillez recommencer\n");
		exit(EXIT_FAILURE);
	}
	//Sinon on affiche l'accident
	afficherAccident(a1);
}

//Parcours infixe nous a permis de verifier que notre AVL etait bien un ABR (en mettant de côté les équilibres), 
//c'est à dire que cela s'affiche dans l'ordre croissant quand on fait le parcours infixe
/*
void affichageInfixe(pArbre a){
	if(a!=NULL){
		affichageInfixe(a->fg);
		printf("%s ",a->nom);
		affichageInfixe(a->fd);
	}
}
*/

