#include <stdlib.h>
#include <stdio.h>
#include "image.h"

int main() {
    struct image I;
    I = lire_fichier("IMAGES/BASE/bateau.ppm");                 //Mettre le chemin relatif correspondant
    ecrire_fichier(I,"bateau2.ppm");
    liberer_image(I);
    return 0;
}
