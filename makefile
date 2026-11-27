run: Gris
	./Gris bateau2.ppm

Gris: Gris.c uvsqgraphics_2.c
	gcc -Wall -o Gris Gris.c uvsqgraphics_2.c $(shell sdl2-config --cflags) -lm $(shell sdl2-config --libs) -lSDL2_ttf

clean:
	rm -f Gris

ZIPDIR=Gris
ZIPFILE=Gris.zip
zip:
	rm -rf ${ZIPDIR}
	mkdir ${ZIPDIR}
	cp Gris.c Makefile ${ZIPDIR}
	rm -rf ${ZIPFILE}
	zip -r ${ZIPFILE} ${ZIPDIR}
	ls -l

