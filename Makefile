all: exe

main.o: main.c crash.h annee.h 
  gcc -c main.c -o main.o

annee.o: annee.c crash.h
  gcc -c annee.c -o annee.o

age.o: age.c crash.h
  gcc -c age.c -o age.o

exe: annee.o main.o age.o
  gcc annee.o main.o age.o -o exe
