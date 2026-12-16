#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "sarbatoare.h"
int main(){
    char *zi_curenta = NULL;
    citire(&zi_curenta);
    if(!date_valide(zi_curenta, d)){
        printf("Datele oferite nu sunt valide");
        free(zi_curenta);
        return 1;
    }
    afisare(zi_curenta);
    free(zi_curenta);
    return 0;
}
