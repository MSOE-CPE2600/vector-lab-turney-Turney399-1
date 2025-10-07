#ifndef VECTOP_H
#define VECTOP_H

// need our typedef
#include "vect.h"

// do operation
vect dooperation(vect vect1, vect vect2, char operation);

// add
vect add(vect addend1, vect addend2);

// subtract
vect subtract(vect minuend, vect subtrahend);

// scalar multiply
vect smult(vect multiplicand, double multiplier);

// dot multiply
vect dotmult(vect vecta, vect vectb);

// dot multiply
vect crossmult(vect vecta, vect vectb);
#endif