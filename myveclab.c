/**********************************************
*  Filename: veclab.c
*  Description: vector lab add, sub, scaler mult
*  Author: Bob Turney adapted from Darrin Rothe
*  Date: 3/26/2024
*  Use case
*     veclab> a = 1 2 3       -- define a
*     veclab> b = 4 5 6       -- define b
*     veclab> list            -- list out 10 vectors
*     veclab> quit            -- quits the program
***********************************************/  
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "myvect.h"
#include "myveclab.h"
#include "myvectarray.h"
#include "myvectop.h"

void veclab(void)
{
    // strings variables for fgets
    char istring1[50];
    // Use tokens with fgets
    char *token1;
    char *token2;
    char *token3;
    char *token4;
    char *token5;
    // define vectors to use during parsing
    myvect v1, v2, v3;

    while(1)
    {
        printf("myveclab> ");

        fgets(istring1,49,stdin);
 
        // first token - go to space or eol
        token1 = strtok(istring1," \n");
        // if nothing go back to prompt
        if(!token1)
        {
            continue;
        }

        // check the one-word commands
        if (!strcmp(token1,"quit") || (!strcmp(token1,"exit")) )
        {
            printf("Ending program run\n");
            break;
        }
        else if (!strcmp(token1,"clear"))
        {
            printf("Clearing Array\n");
            cleararray();
        }
        else if (!strcmp(token1,"list"))
        {
            printarray();
        }
        else
        {   // not one of the one-word command then
            // get next tokens - var = var + var
            token2 = strtok(NULL," ,\n");
            token3 = strtok(NULL," ,\n");
            token4 = strtok(NULL," ,\n");
            token5 = strtok(NULL," ,\n");

            // token1 must be a variable name
            strcpy(v1.name,token1);

            // if there is no token2, then we know we are 
            // printing a vector's current value
            //printf("tokey1: %p\n",token1);
            //printf("tokey2: %p\n",token2);
            if(!token2)
            {
                int veci = findvect(token1);
                if (veci>=0)
                {
                    printvect(veci);
                }
                else
                {
                    printf("Vector not found\n");
                }
            }
            else
            {
                // if token2 is "=" then we know it is an assignment target
                if(!strcmp(token2,"="))
                {
                    // assignment - rhs will be numbers or an expression with
                    // two vectors and an operation (in token 4)
                    if(token4 && strrchr("+-*.x", token4[0]))
                    {
                        v2 = getvectbyname(token3);
                        v3 = getvectbyname(token5);
                        if (token4 && strrchr("*", token4[0]))
                        {
                            if (!strcmp(v2.name,""))
                            {
                                v1 = dooperation(v3,v2, atof(token3), token4[0]);
                            } 
                            else
                            {
                                v1 = dooperation(v2,v3, atof(token5), token4[0]);
                            }
                        }
                        else
                        {
                            // math expression - lhs in token3 rhs in token5
                            // see if those exist
                            
                            v1 = dooperation(v2,v3, 0, token4[0]);  
                        }
                            strcpy(v1.name,token1);
                            addvect(v1);
                            int vecii = findvect(token1);
                            if (vecii>=0)
                            {
                                printvect(vecii);
                            }
                            else
                            {
                            printf("Vector not found\n");
                            } 
                        
                    }
                    else
                    {   // rhs must be numbers
                        if(token3 && token4 && token5)
                        {
                            v1.x = atof(token3);
                            v1.y = atof(token4);
                            v1.z = atof(token5);
                            
                            int index = addvect(v1);
                            if(index<0)
                            {
                                printf("Storage full\n");
                            }
                            else
                            {
                                printvect(index);
                            }
                        }
                        else
                        {
                            printf("Bad input\n");
                        }

                    }
                    
                }
                else
                {
                    if(token2 && strrchr("+-*.x", token2[0]))
                    {
                        // math expression - lhs in token3 rhs in token5
                        // see if those exist
                        v2 = getvectbyname(token1);
                        v3 = getvectbyname(token3);
                        if (token2 && strrchr("*", token2[0]))
                        {
                            if (!strcmp(v2.name,""))
                            {
                                v1 = dooperation(v3,v2, atof(token1), token2[0]);
                            } 
                            else
                            {
                                v1 = dooperation(v2,v3, atof(token3), token2[0]);
                            }
                        }
                        else
                        {
                            v1 = dooperation(v2,v3,0, token2[0]);
                        }
                        
                        strcpy(v1.name, "ans"); 
                        printf(" %10s: %10.2f, %10.2f, %10.2f\n", v1.name,
                                            v1.x,
                                            v1.y,
                                            v1.z );
                    }
                }
            }

        }

    }


}
