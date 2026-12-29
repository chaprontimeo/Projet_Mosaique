#ifndef TRAITEMENT_H
#define TRAITEMENT_H
#include <stdio.h>
#include "image.h"

void traiter_image_base(char *nom, FILE *liste);

void retirer_extension(char *nom);

void convertir_en_ppm(char *fichier, char *nom);

void traiter_tout_base(void);

#endif