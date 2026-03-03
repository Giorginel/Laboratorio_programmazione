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

complex sum_cmplx(complex a, complex b){
    float sum_re = a.re + b.re;
    float sum_im = a.im +b.im;

    complex res;
    res.re = sum_re;
    res.im = sum_im;

    return res;
}

complex avg_cmplx(complex a, complex b){
    complex res_sum = sum_cmplx(a,b);
    res_sum.re = res_sum.re/2;
    res_sum.im = res_sum.im/2;

    return res_sum;
}

