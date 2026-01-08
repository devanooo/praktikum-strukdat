/* Program   : Tqueue.c */
/* Deskripsi : file BODY modul queue */
/* NIM/Nama  : Devano Trestanto/24060124140149
/***********************************/

#include "tqueue.h"
#include "boolean.h"
#include "proses.h"

void createQueue(tqueue *Q){
    Q->head = 0;
    Q->tail = 0;
    for(int i = 1; i <= 5; i++){
        Q->wadah[i] = makeproses('#',0);
    }
}


#define head(Q) (Q).head //implementasi fisik macro


#define tail(Q) (Q).tail //implementasi fisik macro

tproses infoHead(tqueue Q){
    return Q.wadah[head(Q)];
}

tproses infoTail(tqueue Q){
    return Q.wadah[tail(Q)];
}

int sizeQueue(tqueue Q){
    if(isEmptyQueue(Q)){
        return 0;
    }
    else
        return tail(Q);
}

void printQueue(tqueue Q){
    printf("[");
    
    for(int i = 1; i <= 5; i++){
        printproses(Q.wadah[i]);
        if(i < 5){
            printf(", ");
        }
    }

    printf("]");

}

void minburst(tqueue *Q, int *e, int *pos){
    *pos = 1;
    int min = getBurst(Q->wadah[*pos]);
    
    for(int i = 1; i <= sizeQueue(*Q); i++){
        if (getBurst(Q->wadah[i]) < min){
            min = getBurst(Q->wadah[i]);
            *pos = i;
        }
    }
    *e = min;
}

boolean isEmptyQueue(tqueue Q){
    return tail(Q) == 0 && head(Q) == 0;
}

boolean isFullQueue(tqueue Q){
    return tail(Q) == 5;
}

boolean isOneElement(tqueue Q){
    return tail(Q) == 1 && head(Q) == 1;
}

void enqueue(tqueue *Q, tproses e){
    if(!isFullQueue(*Q)){
        if(isEmptyQueue(*Q)){
            head(*Q) = 1;
        }
        tail(*Q)++;
        Q->wadah[tail(*Q)] = e;
    }
    else{
        printf("queue penuh");
    }
}

void dequeue(tqueue *Q, tproses *e){
    
    if(isEmptyQueue(*Q)){
        printf("Queue Kosong");
    }
    else{
        *e = infoHead(*Q);
        for(int i = 1; i <= sizeQueue(*Q);i++){
            Q->wadah[i] = Q->wadah[i+1];
            if(i == sizeQueue(*Q)){
                Q->wadah[i] = *e;
            }
        }
        Q->tail = tail(*Q) - 1;
    }
    

}


