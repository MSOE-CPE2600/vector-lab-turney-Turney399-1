/**********************************************
*  Filename: vectop.c
*  Description: finction definitions for add, sub, scaler mult
*  Author: Bob Turney adapted from Darrin Rothe
*  Date: 3/26/2024
***********************************************/  
#include "myvectop.h"
#include "myvect.h"

// do operation
myvect dooperation(myvect vect1, myvect vect2, double scaler, char operation)
{
    if (operation == '+')
    {
        return add(vect1,vect2);
    }
    else if (operation == '-')
    {
        return subtract(vect1,vect2);
    }
    else if (operation == '*')
    {
        return smult(vect1, scaler);
    }
    else if (operation == '.')
    {
        return dotmult(vect1, vect2);
    }
    else if (operation == 'x')
    {
        return crossmult(vect1, vect2);
    }
    return (myvect){"No op"};
}



// add
myvect add(myvect addend1, myvect addend2)
{
    myvect returnval={"",0.0,0.0,0.0};

    // do the math    
    
    returnval.x=addend1.x+addend2.x;
    returnval.y=addend1.y+addend2.y;
    returnval.z=addend1.z+addend2.z;

    return returnval;
}

// subtract
myvect subtract(myvect minuend, myvect subtrahend)
{
    myvect returnval={"",0.0,0.0,0.0};

    // do the math    
   
    returnval.x=minuend.x-subtrahend.x;
    returnval.y=minuend.y-subtrahend.y;
    returnval.z=minuend.z-subtrahend.z;

    return returnval;
}

// scalar multiply
myvect smult(myvect multiplicand, double multiplier)
{
    myvect returnval={"",0.0,0.0,0.0};

    // do the math    
    
    returnval.x=multiplicand.x*multiplier;
    returnval.y=multiplicand.y*multiplier;
    returnval.z=multiplicand.z*multiplier;

    return returnval;
}

// dot multiply
myvect dotmult(myvect vecta, myvect vectb)
{
    myvect returnval={"",0.0,0.0,0.0};
    //double sum = 0.0;
    // do the math    
    
        returnval.x=vecta.x*vectb.x + vecta.y*vectb.y + vecta.z*vectb.z;
    
    
    returnval.y = 0.0;
    returnval.z = 0.0;
    return returnval;
}

// dot multiply
myvect crossmult(myvect vecta, myvect vectb)
{
    myvect returnval={"",0.0,0.0,0.0};

    // do the math of cross product   
    returnval.x=vecta.y*vectb.z - vecta.z*vectb.y;
    returnval.y=vecta.z*vectb.x - vecta.x*vectb.z;
    returnval.z=vecta.x*vectb.y - vecta.y*vectb.x;
   
    return returnval;
}