#ifndef VECTARRAY_H
#define VECTARRAY_H

// need our typedef
#include "vect.h"

// addvect to array
int addvect(vect toadd);

// getvect by name
vect getvectbyname(const char * nametofind);

// find a vect by name
int findvect(const char * nametofind);

// getvect by index
vect getvectbyindex(int indextoreturn);

// clear the array
void cleararray(void);

// print a vector
void printvect(int indextoprint);

// print the array
void printarray(void);


#endif