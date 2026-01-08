#ifndef tqueue_H
#define tqueue_H
#include "boolean.h"
#include "proses.h"

typedef struct { tproses wadah[6]; 
                  int head; 
                  int tail;
                
                } tqueue;


void createQueue(tqueue *Q);


#define head(Q) (Q).head 

#define tail(Q) (Q).tail 

tproses infoHead(tqueue Q);

tproses infoTail(tqueue Q);

int sizeQueue(tqueue Q);

void printQueue(tqueue Q);

boolean isEmptyQueue(tqueue Q);

boolean isFullQueue(tqueue Q);

void enqueue(tqueue *Q, tproses e);

void dequeue(tqueue *Q, tproses *e);

void minburst(tqueue *Q, int *e, int *pos);



#endif
