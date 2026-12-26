run: initialisation
	./initialisation


initialisation: initialisation.c image.c image.h
	gcc -Wall -Wextra -o initialisation initialisation.c image.c -lm


clean:
	rm -f initialisation


ZIPDIR=IN316_TIMEO_LUCAS
ZIPFILE=IN316_TIMEO_LUCAS.zip
zip:
	rm -rf ${ZIPDIR}
	mkdir ${ZIPDIR}
	cp initialisation.c image.c image.h Makefile ${ZIPDIR}
	rm -rf ${ZIPFILE}
	zip -r ${ZIPFILE} ${ZIPDIR}
	ls -l

