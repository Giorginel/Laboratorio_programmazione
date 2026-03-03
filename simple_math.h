/** \file   simple_math.h
    \brief  a toy example of header
    \author Giorgio Cirjan
 
*/

#ifndef __SIMPLEMATH__
#define __SIMPLEMATH__

//somm: inpunt 2 interi ---> output: 1 intero
int sum(int a, int b);

// media: input 2 interi -> output float
float avg(int a, int b);
   
typedef struct complex_n{
    float re;
    float im;
} complex;

// somma tra numeri complessi
complex sum_cmplx(complex a, complex b);

// media tra numeri complessi
complex avg_cmplx(complex a, complex b);


#endif