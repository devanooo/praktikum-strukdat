#include <stdio.h>

#include "proses.c"
#include "tqueue.c"
#include "boolean.h"

int main(){
    tqueue Q, Qurut;
    tproses P1,P2,P3,P4,P5;
    
    
    addproses(&P1, 'A', 4);
    addproses(&P2, 'B', 7);
    addproses(&P3, 'C', 1);
    addproses(&P4, 'D', 4);
    addproses(&P5, 'E', 9);

    createQueue(&Q);
    createQueue(&Qurut);

    enqueue(&Q,P1);
    enqueue(&Q,P2);
    enqueue(&Q,P3);
    enqueue(&Q,P4);
    enqueue(&Q,P5);

    printf("Antrian: ");
    printQueue(Q);

    /*Simulasi Antrian*/
    int min, pos;
    tproses buang;
    for(int i = 1; i <= 5;i++){
      printf("\n");
      printf("Tahap %d\n",i);
      printf("Queue Awal\n");
      printQueue(Q);
      printf("\n");

      minburst(&Q,&min,&pos);
      
      enqueue(&Qurut,Q.wadah[pos]);
      if(pos == head(Q)){
        dequeue(&Q, &buang);
      }
      else{
        for (int j = pos; j < tail(Q); j++) {
          Q.wadah[j] = Q.wadah[j + 1];
        }
        tail(Q)--;
        
        if(tail(Q) < head(Q)){
          Q.head = 0;
          Q.tail = 0;
        }
      }
      
      for (int k = tail(Q) + 1; k <= 5; k++) {
        Q.wadah[k] = makeproses('#', 0);
      }
      
      printf("Queue Proses Yang dijalankan\n");
      printQueue(Qurut);
      printf("\n");
      
      printf("Queue Akhir\n");
      printQueue(Q);
      printf("\n");
    }
    
    printf("\n");
    printf("==Waktu==\n");

    int waktu = 0;
    for(int i = 1; i <= 5;i++){
      printf("Tahap %d\n", i);
      printproses(Qurut.wadah[i]);
      printf("\nWaktu mulai eksekusi = %d", waktu);
      waktu = waktu + getBurst(Qurut.wadah[i]);
      printf("\nWaktu selesai eksekusi = %d\n", waktu); 
    }

    

  }