#include <stdlib.h>
#include <stdio.h>
#include "image.h"
#include "dossier.h"
#include "redimensionner.h"

struct image change_dimension(struct image I, int L, int H){
    struct image K;
    int nouv_i, nouv_j, i, j;
    K.H = H;
    K.L = L;
    K.pixels = malloc(L*H*sizeof(struct pixel));
    if (K.pixels == NULL) exit (5);
    for (j = 0; j<K.H; j++){
        nouv_j = j * I.H / K.H;
        for (i = 0; i<K.L; i++){
                nouv_i = i * I.L / K.L;
                K.pixels[j * K.L + i] = I.pixels[nouv_j * I.L + nouv_i];
        }
    }
    return K;
}

void sauve_image(struct image I, char *nom){
    char chemin[200];
    sprintf(chemin, "IMAGES/%dx%d/%s.ppm",I.L,I.H,nom);
    ecrire_fichier(I,chemin);
}

struct pixel moyenne(struct pixel p1, struct pixel p2, struct pixel p3, struct pixel p4){
    struct pixel res;
    res.r = (p1.r + p2.r + p3.r + p4.r)/4;
    res.g = (p1.g + p2.g + p3.g + p4.g)/4;
    res.b = (p1.b + p2.b + p3.b + p4.b)/4;
    return res;
}

struct image reduire_par_2(struct image I){
    struct image K;
    int i, j, a;
    K.H = I.H/2;
    K.L = I.L/2;
    K.pixels = malloc(K.L*K.H*sizeof(struct pixel));
    if (K.pixels == NULL) exit (5);
    for (j = 0; j<K.H; j++){
        for (i = 0; i < K.L; i++){
            a = 2*j*I.L + 2*i;
            K.pixels[j * K.L + i] = moyenne(I.pixels[a], I.pixels[a + 1], I.pixels[a + I.L], I.pixels[a + I.L + 1]);
        }
    }
    return K;
}

struct image sauve_toutes_les_tailles(struct image I, char *nom){
    struct image C;
    C = change_dimension(I, LARGEUR_DE_DEPART, HAUTEUR_DE_DEPART);
    sauve_image(C, nom);
    while (C.L>LARGEUR_FINALE){
        struct image R;
        R = reduire_par_2(C);
        liberer_image(C);
        C = R;
        sauve_image(C, nom);
    }
    return C;
}
