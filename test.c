/** \file   test.c
    \brief  a toy example of header
    \author Giorgio Cirjan
*/

#include "simple_math.h"
#include <stdio.h>

int main(){  //--> return 0 se va tutto bene o return 1 se non va bene
    int num1;
    int num2;

    int somma = sum(num1, num2);
    printf("La somma dei 2 numeri é %d", somma);

    float media = avg(num1, num2);
    printf("La media dei 2 numeri é %f", media);
}