#include "tqueue3.h"
#include "boolean.h"
#include <stdio.h>
/* Program   : tqueue3.h */
/* Deskripsi : ADT Queue representasi kontigu dengan array, 
               model III: head memutar searah jarum jam */
/* NIM/Nama  : 24060124140149 / Devano Trestanto */
/* Tanggal   : 08/10/2025*/
/***********************************/

boolean isEmptyQueue3(tqueue3 Q){
    return Q.tail == 0 && Q.head == 0;
}

/*function isFullQueue3(Q:tQueue3) -> boolean
{mengembalikan true jika Q penuh}*/
boolean isFullQueue3(tqueue3 Q){
    return sizeQueue3(Q) == 5;
}

/*function isOneElement3(Q:tQueue3) -> boolean
{mengembalikan true jika Q 1 elemen}*/
boolean isOneElement3(tqueue3 Q){
    return Q.tail == Q.head && Q.head != 0 && Q.tail != 0;
}


/*procedure createQueue3 ( output Q:tQueue3)
{I.S.: -}
{F.S.: Q terdefinisi, kosong}
{Proses: mengisi komponen dengan 0, elemen kosong='#'}*/ 
void createQueue3(tqueue3 *Q){
    for(int i = 1; i <= 5; i++){
        Q->wadah[i] = '#';
    }
    Q->head = 0;
    Q->tail = 0;
}


/*Function Head3(Q:tqueue3) -> integer
{mengembalikan posisi elemen terdepan} */
int head3(tqueue3 Q){
    return Q.head;
}

/*Function Tail3(Q:tqueue3) -> integer
{mengembalikan posisi elemen terakhir} */
int tail3(tqueue3 Q){
    return Q.tail;
}

/*Function InfoHead3(Q:tqueue3) -> character
{mengembalikan nilai elemen terdepan} */
char infoHead3(tqueue3 Q){
    return Q.wadah[head3(Q)];
}

/*Function InfoTail3(Q:tqueue3) -> character
{mengembalikan nilai elemen terakhir} */
char infoTail3(tqueue3 Q){
    return Q.wadah[tail3(Q)];
}

/*function sizeQueue3(Q:tQueue3)-> integer 
{mengembalikan panjang antrian Q} */
int sizeQueue3(tqueue3 Q){
    int count = 0;
    for(int i = 1; i <= 5; i++){
        if(Q.wadah[i] != '#'){
            count++;
        }
    }

    return count;
}

/*procedure printQueue3(input Q:tQueue3)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak isi wadah ke layar, berisi atau kosong}*/
void printQueue3(tqueue3 Q){
    for(int i = 1; i<=5; i++){
        printf("%c", Q.wadah[i]);
        printf(" ");
    }
}

/*procedure viewQueue3(input Q:tQueue3)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak elemen yang tidak kosong ke layar}*/
void viewQueue3(tqueue3 Q){
    if(!isEmptyQueue3(Q)){
        printf("%c" , infoHead3(Q));
    } if(!isOneElement3(Q)){
        int i = head3(Q) + 1;
        while(i != (tail3(Q) % 10 + 1)){
            printf("%c", Q.wadah[i]);
            i = (i %10) + 1;
        }
    }
}

/*procedure enQueue3( input/output Q:tQueue3, input E: character )
{I.S.: E terdefinisi}
{F.S.: elemen wadah Q bertambah 1 bila belum penuh}
{proses: menambah elemen wadah Q sebagai tail, mungkin memutar ke 1 } */
void enqueue3(tqueue3 *Q, char E){
    if(isEmptyQueue3(*Q)){
        Q->head = 1;
        Q->tail = 1;
        Q->wadah[1] = E;
    }
    else if(!isFullQueue3(*Q)){
        if(tail3(*Q) == 5){
            Q->wadah[1] = E;
            Q->tail = 1;
        }
        else{
            Q->tail++;
            Q->wadah[tail3(*Q)] = E;
        }
    }
}

/*procedure deQueue3( input/output Q:tQueue3,output E: character )
{I.S.: }
{F.S.: elemen wadah Q berkurang 1 (Head), E=infohead(Q), bila kosong E=' '}
{proses: mengurangi elemen wadah Q, bila 1 elemen, maka Head dan Tail mengacu ke 0 } */
void dequeue3(tqueue3 *Q, char *E){

}

/*EKSTRA: kerjakan bila semua fungsi/prosedur di atas sudah well tested*/
/*function isTailOverHead(Q:tQueue3) -> boolean
{mengembalikan true jika tail berada di depan head}*/
boolean isTailOverHead(tqueue3 Q){
    return tail3(Q) > head3(Q);
}
