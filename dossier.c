#include <stdio.h>
#include <stdlib.h>
#include "dossier.h"

// Créer un dossier grâce a un chemin relatif
// Prend en argument une largeur et une hauteur
// Sert a créer les 1 dossier avec le nom dépendant de L et H et le chemin que l'on veut.
// Ici on range les dossiers dans le dossier IMAGES. 
// La commande system est une commande qui permet d'utiliser les commandes du terminal dans notre editeur de code 

void creer_dossier(int L, int H){
    char chemin[200];
    sprintf(chemin, "mkdir -p IMAGES/%dx%d", L, H);
    if (system(chemin) != 0) exit(6);
    system(chemin);
}

// Créer 10 dossiers, le dossier BASE_PPM grâce a une commande directe 
// Et les 9 dossiers correspondant aux 9 duo de tailles
// Ne prends pas d'argument car la plus grand valeur et la valeur minimum sont données dans l'énoncé

void creer_tous_les_dossiers(){
    int L = LARGEUR_DE_DEPART; int H = HAUTEUR_DE_DEPART;
    system("mkdir -p IMAGES/BASE_PPM");
    while (L >= LARGEUR_FINALE){
        creer_dossier(L,H);
        L = L/2;
        H = H/2;
    }
}