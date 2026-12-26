#ifndef IMAGE_H
#define IMAGE_H

#define MAX 255

struct pixel { int r; int g; int b; };

struct image { int L; int H; struct pixel *pixels; };

struct image lire_fichier(char *nom);
void ecrire_fichier(struct image I, char *nom);
void liberer_image(struct image I);

#endif