#include <stdlib.h>
#include <stdio.h>
#include "image.h"
#include "dossier.h"
#include "traitement.h"

//DESCRIPTION EXIT
// 1 N'a pas reussi a ouvrir le fichier
// 2 Le fichier ne commence pas par 'P'
// 3 Le type du fichier n'est pas '3'
// 4 Le max n'est pas 255
// 5 Le malloc ne s'est pas fait
// 6 Impossible de créer le dossier


int main() {
    FILE *liste;
    creer_tous_les_dossiers();
    liste = fopen("IMAGES/pixels-images.liste", "w");
    if (liste == NULL){
        perror("IMAGES/pixels-images.liste");
        exit(1);
    }
    traiter_image_base("bateau", liste);
    fclose(liste);
    return 0;
}

