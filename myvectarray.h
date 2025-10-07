#ifndef MYVECTARRAY_H
#define MYVECTARRAY_H

// need our typedef
#include "myvect.h"

// addvect to array
int addvect(myvect toadd);

// getvect by name
myvect getvectbyname(const char * nametofind);

// find a vect by name
int findvect(const char * nametofind);

// getvect by index
myvect getvectbyindex(int indextoreturn);

// clear the array
void cleararray(void);

// print a vector
void printvect(int indextoprint);

// print the array
void printarray(void);


#endif // MYVECTARRAY_H