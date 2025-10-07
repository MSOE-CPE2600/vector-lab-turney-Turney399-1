#ifndef MYVECTOP_H
#define MYVECTOP_H

// need our typedef
#include "myvect.h"

// do operation
myvect dooperation(myvect vect1, myvect vect2, double scaler, char operation);

// add
myvect add(myvect addend1, myvect addend2);

// subtract
myvect subtract(myvect minuend, myvect subtrahend);

// scalar multiply
myvect smult(myvect multiplicand, double multiplier);

// dot multiply
myvect dotmult(myvect vecta, myvect vectb);

// dot multiply
myvect crossmult(myvect vecta, myvect vectb);

#endif //MYVECTOP_H