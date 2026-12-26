#include <stdlib.h>
#include <stdio.h>
#include "image.h"

int main() {
    struct image I;
    I = lire_fichier("bateau.ppm");
    ecrire_fichier(I,"bateau2.ppm");
    liberer_image(I);
    return 0;
}