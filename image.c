#include <stdio.h>
#include <stdlib.h>
#include "image.h"

//DESCRIPTION EXIT
// 1 N'a pas reussi a ouvrir le fichier
// 2 Le fichier ne commence pas par 'P'
// 3 Le type du fichier n'est pas '3'
// 4 Le max n'est pas 255
// 5 Le malloc ne s'est pas fait

// Lis l'entête d'un fichier PPM et renvoie ces valeurs dans un struct image
// Prend en argument un fichier F PPM DEJA OUVERT en mode lecture  
// Vérifie qu'il est au format P3 et que le maximum vaut 255

struct image lire_entete(FILE *F){
    int max; char c; struct image I;
    c = fgetc(F);
    if (c != 'P') exit(2);
    c = fgetc(F);
    if (c != '3') exit(3);
    fscanf(F, "%d %d %d", &I.L, &I.H, &max);
    if (max != MAX) exit (4);
    I.pixels = NULL;
    return I;
}

// Copie chaques pixels d'un fichier PPM dans un struct image puis renvoie le struct image
// Prend en argurment un fichier F PPM DEJA OUVERT en mode lecture et un struct image
// Remplis les composantes R,G,B en fonction des valeurs lus dans F.
// On alloue ici un espace équivalent à la hauteur x la largueur de l'image x 3 (les composantes r,g,b)

struct image lire_pixels(FILE *F, struct image I){
    I.pixels = malloc(I.L*I.H*sizeof(struct pixel));
    if (I.pixels == NULL) exit(5);
    for (int k = 0; k < I.L*I.H; k++)
        fscanf(F, "%d %d %d", &I.pixels[k].r, &I.pixels[k].g, &I.pixels[k].b);
    return I;
}

// Ouvre un fichier au format PPM, le lis et renvoie l'image correspondante
// Prend en argument le chemin d'un fichier
// Ouvre un fichier, vérifie s'il est au format PPM, copie les pixels si c'est le cas, et renvoie l'image dans un struct image

struct image lire_fichier(char *nom) {
    struct image K;
    FILE *F;
    F = fopen(nom, "r");
    if (F == NULL) { perror(nom); exit(1); }
    K = lire_entete(F);
    K = lire_pixels(F,K);
    fclose(F);
    return K;
}

// Ecrit l'entête du nouveau fichier PPM
// Prend en argument un fichier PPM vide DEJA OUVERT et un struct image I remplis par lire_fichier
// Print dans le fichier l'entête P3 L H MAX

void ecrire_entete(FILE *F, struct image I){
    fprintf(F, "P3\n %d %d\n %d\n", I.L, I.H, MAX);
}

// Copie les pixels d'un struct image vers un fichier PPM
// Prend en argument un fichier PPM vide DEJA OUVERT et un struct image I remplis par lire_fichier
// Ecrit chaques composantes r,g,b du struct image dans le fichier PPM

void ecrire_pixels(FILE *F, struct image I){
    for (int k = 0; k < I.L*I.H; k++)
        fprintf(F, "%d %d %d\n", I.pixels[k].r, I.pixels[k].g, I.pixels[k].b);
}

// Ouvre/crée un fichier PPM et le remplis avec les données contenue dans un struct image 
// Prend en arguement un struct image I remplis par lire_fichier et le nom du fichier PPM ou ces données vont être écrite
// Copie les données du struct image dans un fichier PPM

void ecrire_fichier(struct image I, char *nom) {
    FILE *F;
    F = fopen(nom, "w");
    if (F == NULL) { perror(nom); exit(1); }
    ecrire_entete(F,I);
    ecrire_pixels(F,I);
    fclose(F);
}

// Libère le tableau de pixels alloué lors de la lecture du fichier PPM
// Prend en arguement un struct image I
// Libère la mémoire 

void liberer_image (struct image I){
    free(I.pixels);
}