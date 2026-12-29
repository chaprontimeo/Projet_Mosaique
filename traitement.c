#include <stdio.h>
#include <string.h>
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

void retirer_extension(char *nom){
    char *p = strrchr(nom, '.');
    if (p != NULL) *p = '\0';
}

void convertir_en_ppm(char *fichier, char *nom){
    char commande[400];
    sprintf(commande, "magick IMAGES/BASE/%s  -compress none IMAGES/BASE_PPM/%s.ppm", fichier, nom);
    if (system(commande) != 0) exit (7);
    system(commande);
}

void traiter_tout_base(void){
    FILE *F, *liste;
    char fichier[200], nom[200];
    if (system("ls IMAGES/BASE > IMAGES/nom-liste.txt") != 0) exit (8);
    F = fopen("IMAGES/nom-liste.txt","r");
    if (F == NULL) {perror("nom-liste.txt"); exit(1);}
    liste = fopen("IMAGES/pixels-images.liste","w");
    while (fscanf(F, "%s", fichier) == 1){
        strcpy(nom, fichier);
        retirer_extension(nom);
        convertir_en_ppm(fichier, nom);
        traiter_image_base(nom, liste);
    }
    fclose(F); fclose(liste);
    remove("IMAGES/nom-liste.txt");
}
