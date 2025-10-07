/**********************************************
*  Filename: vect.h
*  Description: structure definition for vect
*  Author: Bob Turney adapted from Darrin Rothe
*  Date: 10/1/2025
***********************************************/  
#ifndef MYVECT_H
#define MYVECT_H
// Going with a char array for the name and a double
// for data values.
typedef struct 
{
    char name[8];   // next will be on word boundary
    double x;
    double y;
    double z;
} myvect;


#endif // MYVECT_H
