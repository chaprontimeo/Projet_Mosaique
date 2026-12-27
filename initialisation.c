#include <stdlib.h>
#include <stdio.h>
#include "image.h"
#include "dossier.h"
#include "recadrage.h"

//DESCRIPTION EXIT
// 1 N'a pas reussi a ouvrir le fichier
// 2 Le fichier ne commence pas par 'P'
// 3 Le type du fichier n'est pas '3'
// 4 Le max n'est pas 255
// 5 Le malloc ne s'est pas fait
// 6 Impossible de créer le dossier

int main() {
    struct image M; struct image K;
    M = lire_fichier("IMAGES/BASE/bateau.ppm");           //Mettre le chemin relatif correspondant
    K = recadrer_43(M);
    printf("%d %d\n", K.L, K.H); 
    ecrire_fichier(K, "bateau_recadre.ppm");
    liberer_image(M); liberer_image(K);
    creer_tous_les_dossiers();
    struct image I; struct image J;
    int k;
    I.L = 4;
    I.H = 4;
    I.pixels = malloc(4 * 4 * sizeof(struct pixel));
    for (k = 0; k < 16; k++) {
        I.pixels[k].r = k * 10;   // 0, 10, 20, ... 150 : chaque pixel a un rouge unique
        I.pixels[k].g = 0;
        I.pixels[k].b = 0;
    }
    J = copier_zone(I, 1, 1, 2, 2);
    for (k = 0; k < 4; k++)
        printf("%d ", J.pixels[k].r);
    printf("\n");
    liberer_image(I);
    liberer_image(J);
    return 0;
}
