#ifndef proses_H
#define proses_H
#include "boolean.h"


typedef struct{
    char IDProses;
    int burst;
}tproses;

tproses makeproses(char ID, int burst);
void createproses(tproses *P);

void setID(tproses *P, char x);

void setBurst(tproses *P, int x);
void addproses(tproses *p, char ID, int burst);
char getID(tproses P);
int getBurst(tproses P);

void printproses(tproses P);


#endif