#ifndef SARBATOARE_H_INCLUDED
#define SARBATOARE_H_INCLUDED
typedef struct{
    int zi, luna, an;
}Data;
extern Data d;
extern char zile[7][10];
Data citire(char **);
void afisare(char *);
int date_valide(char *, Data);
#endif // SARBATOARE_H_INCLUDED
