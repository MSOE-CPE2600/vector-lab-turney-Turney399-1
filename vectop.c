/**********************************************
*  Filename: vectop.c
*  Description: finction definitions for add, sub, scaler mult
*  Author: Bob Turney adapted from Darrin Rothe
*  Date: 3/26/2024
***********************************************/  
#include "vectop.h"
#include "vect.h"

// do operation
vect dooperation(vect vect1, vect vect2, char operation)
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
        return smult(vect1, vect2.data[0]);
    }
    else if (operation == '.')
    {
        return dotmult(vect1, vect2);
    }
    else if (operation == 'x')
    {
        return crossmult(vect1, vect2);
    }
    return (vect){"No op"};
}



// add
vect add(vect addend1, vect addend2)
{
    vect returnval={"",{0.0,0.0,0.0}};

    // do the math    
    for (int i=0;i<3;i++)
    {
        returnval.data[i]=addend1.data[i]+addend2.data[i];
    }

    return returnval;
}

// subtract
vect subtract(vect minuend, vect subtrahend)
{
    vect returnval={"",{0.0,0.0,0.0}};

    // do the math    
    for (int i=0;i<3;i++)
    {
        returnval.data[i]=minuend.data[i]-subtrahend.data[i];
    }

    return returnval;
}

// scalar multiply
vect smult(vect multiplicand, double multiplier)
{
    vect returnval={"",{0.0,0.0,0.0}};

    // do the math    
    for (int i=0;i<3;i++)
    {
        returnval.data[i]=multiplicand.data[i]*multiplier;
    }

    return returnval;
}

// dot multiply
vect dotmult(vect vecta, vect vectb)
{
    vect returnval={"",{0.0,0.0,0.0}};
    double sum = 0.0;
    // do the math    
    for (int i=0;i<3;i++)
    {
        returnval.data[i]=vecta.data[i]*vectb.data[i];
        sum += returnval.data[i];
    }
    returnval.data[0] = sum;
    returnval.data[1] = 0.0;
    returnval.data[2] = 0.0;
    return returnval;
}

// dot multiply
vect crossmult(vect vecta, vect vectb)
{
    vect returnval={"",{0.0,0.0,0.0}};

    // do the math of cross product   
    returnval.data[0]=vecta.data[1]*vectb.data[2] - vecta.data[2]*vectb.data[1];
    returnval.data[1]=vecta.data[2]*vectb.data[0] - vecta.data[0]*vectb.data[2];
    returnval.data[2]=vecta.data[0]*vectb.data[1] - vecta.data[1]*vectb.data[0];
   
    return returnval;
}