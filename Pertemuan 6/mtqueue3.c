/* Program   : mtqueue.c */
/* Deskripsi : file DRIVER modul queue karakter */
/* NIM/Nama  : 24060124140149/Devano Trestanto */
/* Tanggal   : 8/10/2025*/

#include <stdio.h>

#include "tqueue3.c"
#include "boolean.h"

int main(){
    tqueue3 Q1;

    createQueue3(&Q1);

    printf("size : %d", sizeQueue3(Q1));
    printf("\n");
    printQueue3(Q1);
    viewQueue3(Q1);
    printf("%c", infoHead3(Q1));
    printf("%c", infoTail3(Q1));

  
}