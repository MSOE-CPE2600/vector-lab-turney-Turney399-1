#include <string.h>
#include <stdio.h>
#include "myvectarray.h"
#include "myvect.h"

// my data!  File scope!!!!!
#define NUMVECTORS 10

static myvect vectors[NUMVECTORS];  // will be init to 0 since static


// addvect to array,
// index of new vact location or -1 if full
int addvect(myvect toadd)
{
    int i;

    // is name already in array
    i = findvect(toadd.name);

    if(i>=0)
    {   // yes
        vectors[i]=toadd;
    }
    else
    {
        // is there an empty spot?
        i = findvect("");
        if(i>=0)
        {   // yes
            vectors[i]=toadd;
        }
    }

    // will be index of new location or -1 if failed
    return i;
}

// getvect by name
// will return empty vect if not found
myvect getvectbyname(const char * nametofind)
{
    myvect returnvect={"",0.0,0.0,0.0};

    int i = findvect(nametofind);
    if (i>=0)
    {
        returnvect = getvectbyindex(i);
    }
    return returnvect;
}

// find a vect by name
// return -1 if not found
// will return index to first empty vector if you search for ""
int findvect(const char * nametofind)
{
    int i = 0;

    // linear search
    while( (i<NUMVECTORS) && strcmp(vectors[i].name,nametofind) )
    {
        i++;
    }
    // not found?
    if (i>=NUMVECTORS)
    {
        i = -1;
    }
    return i;
}

// getvect by index - could be empty
myvect getvectbyindex(int indextoreturn)
{
    return vectors[indextoreturn];
}

// clear the array
void cleararray(void)
{
    myvect emptyvect={"",0.0,0.0,0.0};

    for (int i=0;i<NUMVECTORS;i++)
    {
        vectors[i] = emptyvect;
    }
    printarray();
}

// print a vector (this might belong in vectop)
extern void printvect(int indextoprint)
{
    printf(" %10s: %10.2f, %10.2f, %10.2f\n", vectors[indextoprint].name,
                                            vectors[indextoprint].x,
                                            vectors[indextoprint].y,
                                            vectors[indextoprint].z );
}

// print the array
void printarray(void)
{
    for (int i=0;i<NUMVECTORS;i++)
    {
        printvect(i);
    }
}

