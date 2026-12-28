run: initialisation
	./initialisation


initialisation: initialisation.c image.c image.h dossier.c dossier.h recadrage.c recadrage.h redimensionner.c redimensionner.h couleur.c couleur.h traitement.c traitement.h
	gcc -Wall -Wextra -o initialisation initialisation.c image.c dossier.c recadrage.c redimensionner.c couleur.c traitement.c -lm


clean:
	rm -f initialisation


ZIPDIR=IN316_TIMEO_LUCAS
ZIPFILE=IN316_TIMEO_LUCAS.zip
zip:
	rm -rf ${ZIPDIR}
	mkdir ${ZIPDIR}
	cp initialisation.c image.c image.h dossier.c dossier.h recadrage.c recadrage.h redimensionner.c redimensionner.h couleur.c couleur.h traitement.c traitement.h Makefile ${ZIPDIR}
	rm -rf ${ZIPFILE}
	zip -r ${ZIPFILE} ${ZIPDIR}
	ls -l

