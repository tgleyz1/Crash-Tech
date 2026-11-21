all: exe

annee.o: annee.c crash.h
  gcc -c annee.c -o annee.o

exe: annee.o 
  gcc annee.o -o exe
