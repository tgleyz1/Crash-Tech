all : exe

main.o : main.c age.h annee.h crash.h 
  gcc -o main.o -c main.c

age.o : age.c age.h 
  gcc -o age.o -c age.c

annee.o : annee.c annee.h 
  gcc -o annee.o -c annee.c

crash.o : crash.c crash.h 
  gcc -o crash.o -c crash.c

exe : age.o annee.o crash.o main.o 
  gcc age.o annee.o crash.o main.o -o exe

clean : 
  rm exe 
  rm *.o
