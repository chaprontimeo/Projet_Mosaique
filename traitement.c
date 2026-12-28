#include <stdio.h>
#include "image.h"
#include "recadrage.h" 
#include "redimensionner.h" 
#include "couleur.h" 
#include "traitement.h" 


void traiter_image_base(char *nom, FILE *liste){
    char chemin[200];
    sprintf(chemin, "IMAGES/BASE_PPM/%s.ppm",nom);
    struct pixel P;
    struct image I, J, K;
    I = lire_fichier(chemin);
    J = recadrer_43(I);
    liberer_image(I);
    K = sauve_toutes_les_tailles(J,nom);
    liberer_image(J);
    P = calculer_moyenne_couleur(K);
    liberer_image(K);
    fprintf(liste, "%s %d %d %d\n", nom, P.r, P.g, P.b);
}