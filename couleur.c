#include <stdlib.h>
#include <stdio.h>
#include "image.h"

// Calcul la moyenne de chaque composante de l'image I
// Prend en argument une image et renvoie la moyenne de couleur de ses 3 composantes

struct pixel calculer_moyenne_couleur(struct image I){
    struct pixel K;
    int i = 0, r = 0, g = 0, b = 0; 
    for (i=0; i < (I.H*I.L); i++){
        r += I.pixels[i].r;
        g += I.pixels[i].g;
        b += I.pixels[i].b;
    }
    K.r = r/(I.H*I.L);
    K.g = g/(I.H*I.L);
    K.b = b/(I.H*I.L);
    return K;
}

