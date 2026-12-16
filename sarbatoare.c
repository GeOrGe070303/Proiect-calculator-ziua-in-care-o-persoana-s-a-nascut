#include "sarbatoare.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#define MAX 10
Data d;
char zile[7][10] = {"luni", "marti", "miercuri", "joi", "vineri", "sambata", "duminica"};
static void alocare(char **ziua){
    *ziua = (char *)malloc(MAX * sizeof(char));
    if(*ziua == NULL){
        exit(1);
    }
}
Data citire(char **ziua){
    printf("Data dumneavoastra de nastere este: \n");
    scanf("%d/%d/%d", &d.zi, &d.luna, &d.an);
    printf("In anul 2026 va sarbatoriti ziua de nastere intr-o zi de: ");
    alocare(ziua);
    scanf("%s", *ziua);
    return d;
}
int index_zi(char *ziua){
    for(int i = 0; i < 7; i++){
        if(strcmp(ziua, zile[i]) == 0){
            return i;
        }
    }
    return -1;
}
int an_bisect(int an){
    if((an % 4 == 0 && an % 100 != 0) || (an % 400 == 0)){
        return 366;
    }
    return 365;
}

int ani_bisecti(){
    int contor = 0;
    int st = 0, dr = 0;
    if(d.luna <= 2){
        st = d.an;
        dr = 2025;
    }
    else{
        st = d.an + 1;
        dr = 2026;
    }
    for(int an = st; an <= dr; an++){
        if(an_bisect(an) == 366){
            contor++;
        }
    }
    return contor;
}
char *ziuarezultata(char *ziua){
    char *rez = NULL;
    alocare(&rez);
    int varsta = 2026 - d.an;
    int ani_b = ani_bisecti();
    int zi1 = varsta + ani_b;
    int rezultat = zi1 % 7;
    int indx = index_zi(ziua);
    return rez;
}
void afisare(char *ziua){
    char *rez = ziuarezultata(ziua);
    printf("M-am nascut in data de (%d/%d/%d), respectiv in ziua de %s", d.zi, d.luna, d.an, rez);
    free(rez);
}
int date_valide(char *ziua, Data d){
    if(d.an < 0 || d.an > 2026){
        return 0;
    }
    if(d.luna < 1 || d.luna > 12){
        return 0;
    }
    int zile_luna[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(an_bisect(d.an) == 366){
        zile_luna[1] = 29;
    }
    if(d.zi < 1 || d.zi > zile_luna[d.luna - 1]){
        return 0;
    }
    if(index_zi(ziua) == -1){
        return 0;
    }
    return 1;
}
