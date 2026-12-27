#ifndef RECADRAGE_H
#define RECADRAGE_H

#include "image.h"

struct image copier_zone(struct image I, int decal_x, int decal_y, int L, int H);

int comparer(struct image I);

struct image recadrer_43(struct image I);

#endif