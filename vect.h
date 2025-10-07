/**********************************************
*  Filename: vect.h
*  Description: structure definition for vect
*  Author: Bob Turney adapted from Darrin Rothe
*  Date: 10/1/2024, add some text
***********************************************/  
#ifndef VECT_H
#define VECT_H
// Going with a char array for the name and a double
// array for the data.  The array for data will be
// a little more handy when doing some operations.
typedef struct 
{
    char name[8];   // next will be on word boundary
    double data[3];
} vect;


#endif
