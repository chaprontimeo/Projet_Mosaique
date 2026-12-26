#include <stdlib.h>
#include <stdio.h>
#include "image.h"
#include "dossier.h"

//DESCRIPTION EXIT
// 1 N'a pas reussi a ouvrir le fichier
// 2 Le fichier ne commence pas par 'P'
// 3 Le type du fichier n'est pas '3'
// 4 Le max n'est pas 255
// 5 Le malloc ne s'est pas fait
// 6 Impossible de créer le dossier

int main() {
    struct image I;
    I = lire_fichier("IMAGES/BASE/bateau.ppm");           //Mettre le chemin relatif correspondant
    ecrire_fichier(I,"bateau2.ppm");
    liberer_image(I);
    creer_dossier(1024,768);
    creer_tous_les_dossiers();
    return 0;
}
