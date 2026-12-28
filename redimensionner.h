#ifndef REDIMENSIONNER_H
#define REDIMENSIONNER_H
#include "image.h"

struct image change_dimension(struct image I, int L, int H);

void sauve_image(struct image I, char *nom);

struct pixel moyenne(struct pixel p1, struct pixel p2, struct pixel p3, struct pixel p4);

struct image reduire_par_2(struct image I);

struct image sauve_toutes_les_tailles(struct image I, char *nom);

#endif
