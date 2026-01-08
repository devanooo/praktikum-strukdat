#include "proses.h"
#include "boolean.h"


void createproses(tproses *P){
    P->IDProses = '#';
    P->burst = 0;
}

void setID(tproses *P, char x){
    P->IDProses = x;
}
void setBurst(tproses *P, int x){
    P->burst = x;
}

tproses makeproses(char ID, int burst){
    tproses p;
    createproses(&p);
    setBurst(&p, burst);
    setID(&p, ID);
    return p;
}

void addproses(tproses *p, char ID, int burst){
    setBurst(p, burst);
    setID(p, ID);
}
char getID(tproses P){
    return P.IDProses;
}
int getBurst(tproses P){
    return P.burst;
}

void printproses(tproses P){
    printf("[");
    printf("%c,", getID(P));
    printf("%d", getBurst(P));
    printf("]");
}





