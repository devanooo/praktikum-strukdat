/* Program   : mtqueue.c */
/* Deskripsi : file DRIVER modul queue karakter */
/* NIM/Nama  : 24060124140149/Devano Trestanto */
/* Tanggal   : 1/10/2025*/

#include <stdio.h>
/* include tstack+boolean */
#include "tqueue.c"
#include "boolean.h"

int main(){
    tqueue Q1;

    createQueue(&Q1);
    
    printf("infoHead : %c\n", infoHead(Q1));
    printf("infoTail : %c\n", infoTail(Q1));
    printf("Sizequeue : %d\n", sizeQueue(Q1));
    printf("Printqueue : \n");
    printQueue(Q1);
    printf("\n");
    printf("Viewqueue : \n");
    viewQueue(Q1);
    printf("\n");
    printf(" Enqueue 'a'"); 
    enqueue(&Q1, 'a');
    printf("isoneelemt: %d\n", isOneElement(Q1));

    printf(" Enqueue 'b'"); 
    enqueue(&Q1, 'b');
    printf(" Enqueue 'c'\n"); 
    enqueue(&Q1, 'c');
    enqueue(&Q1, 'c');
    enqueue(&Q1, 'c');
    printf("Viewqueue : \n");
    viewQueue(Q1);
    printf("\n");
    printQueue(Q1);
    printf("\n");
    printf("infoHead : %c\n", infoHead(Q1));
    printf("infoTail : %c\n", infoTail(Q1));
    char x;
    printf("dequeue\n");
    dequeue(&Q1, &x);
    printf("x : %c\n", x);
    printQueue(Q1);
    printf("%d,%d", head(Q1),tail(Q1));
    printf("\n");

    tqueue Q2;
    createQueue(&Q2);

    enqueue(&Q2, 'c');
    enqueue(&Q2, 'c');
    enqueue(&Q2, 'c');

    enqueue2(&Q1,&Q2,'b');
    printf("Q1\n");
    printQueue(Q1);
    printf("\n");
    printf("Q2\n");
    printQueue(Q2);
    printf("\n");

    dequeue2(&Q1,&Q2, &x);
    printf("Q1\n");
    printQueue(Q1);
    printf("\n");
    printf("Q2\n");
    printQueue(Q2);
    printf("\n");
    printf("x: %c", x);






    

    
}