/** \file   simple_math.c
    \brief  a toy example of header
    \author Giorgio Cirjan
 
*/
#include "simple_math.h"

int sum(int a, int b){
    return a + b;
}

float avg(int a, int b){
    return sum(a, b)/2.0;
}
