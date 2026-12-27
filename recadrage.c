#include <stdio.h>
#include <stdlib.h>
#include "image.h"

// Supprime soit des lignes en haut et en bas soit des lignes a gauche et a droite
// Prend en argument une Image, les nouvelles coordonnées du 0,0 et les nouvelles mesures de l'image et renvoie l'image rogner
// Rogne la nouvelle image en fonction d'un rapport choisis (ici 4/3), en ne copiant que la partie de l'image a partir du nouveau (0,0)

struct image copier_zone(struct image I, int decal_x, int decal_y, int L, int H){
    struct image K;
    int i,j;
    K.L = L; K.H = H;
    K.pixels = malloc(L*H*sizeof(struct pixel));
    if (K.pixels == NULL) exit(5);
    for (j = 0; j<H; j++){
        for (i = 0; i<L; i++){
            K.pixels[j * L + i] = I.pixels[(j + decal_y) * I.L + (i + decal_x)];
        }
    }
    return K;
}

// Compare la hauteur H et la largeur L d'une Image au rapport 4/3 pour savoir lequel est le plus grand
// Prend en argument une Image et renvoie la valeur que l'on souhaite conserver
// Une comparaison qui nous indique quel valeur changer

int comparer(struct image I){
    if (4*I.H > 3*I.L) return I.L;
    return I.H;
}

// Recadre une Image quelconque au format 4/3 (La hauteur = a 3/4 de la largeur)
// Prend en argument une Image et renvoie l'image rogné
// Calcul le nouveau (0,0) de l'image après l'avoir rogné, et rogne l'image

struct image recadrer_43(struct image I){
    struct image K;
    int decal_x = 0, decal_y = 0;
    int nouv_L = I.L, nouv_H = I.H;
    if (comparer(I) == I.L) {nouv_H = (I.L *3)/4; decal_y = (I.H - I.L * 3 / 4) / 2;}
    else {nouv_L = (I.H *4)/3; decal_x = (I.L - I.H * 4 / 3) / 2;}
    K = copier_zone(I, decal_x, decal_y, nouv_L, nouv_H);
    return K;
}