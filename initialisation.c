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
// 7 La conversion avec magick a échoué
// 8 ls a échoué pour lister IMAGES/BASE


int main() {
    creer_tous_les_dossiers();
    traiter_tout_base();
    return 0;
}
