/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124140149 & Devano Trestanto*/
/* Tanggal : 13 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "list2.c"

int main(){ 
    //kamus
  infotype l;
  address P;
  List2 L1;
  List2 L2;
  //algoritma
    CreateList(&L1);
    InsertVFirst(&L1, 'A');
    InsertVFirst(&L1, 'B');
    InsertVFirst(&L1, 'C');
    InsertVLast(&L1, 'D');
    PrintList(L1);
    InsertVLast(&L1, 'A');
    InsertVLast(&L1, 'B');
    InsertVLast(&L1, 'C');
    PrintList(L1);
    CreateList(&L2);
    printf("\nJumlah elemen L1: %d\n", NbElm (L1));
    printf("is L1 empty: %d\n", IsEmptyList (L1));
    printf("is L1 one element: %d\n", IsOneElm(L1));
    printf("is L2 empty:%d\n", IsEmptyList (L2));
    InsertVFirst(&L2, 'G');
    printf("is L2 one element:%d\n", IsOneElm (L2));
    DeleteVFirst(&L1, &l);
    PrintList(L1);
    DeleteVLast(&L1, &l);
    PrintList(L1);
    DeleteX(&L1, 'B');
    PrintList(L1);
    SearchX(L1, 'C', &P);
    if (P != NIL){
        printf("\nKetemu: %c\n", info(P));
    } else {
        printf("\nTidak Ketemu\n");
    }
    UpdateX(&L1, 'G', 'K');
    PrintList(L1);
    Invers(&L1);
    PrintList(L1);
    printf("jumlah  kemunculan C: %d\n", CountX(L1, 'C'));
    printf("jumlah  kemunculan A: %d\n", CountX(L1, 'A'));
    printf("frekuensi kemunculan C: %.2f\n", FrekuensiX(L1, 'C'));
    printf("frekuensi kemunculan A: %.2f\n", FrekuensiX(L1, 'A'));
    printf("jumlah vokal pada L1: %d\n", CountVocal(L1));
    printf("jumlah kemunculan N yang diikuti G pada L1: %d\n", CountNG(L1));
    InsertVAfterX(&L1, 'D', 'X');
    PrintList(L1);
    InsertVBeforeX(&L1, 'D', 'Y');
    PrintList(L1);
    DeleteVAfterX(&L1, 'A', &l);
    PrintList(L1);
    DeleteVBeforeX(&L1, 'D', &l);
    PrintList(L1);
    DeleteAllX(&L1, 'D');
    PrintList(L1);
    SearchAllX(L1, 'B');
    printf("Nilai maksimum kemunculan pada L1: %d\n", MaxMember(L1));
    printf("Nilai modus pada L1: %c\n", Modus(L1));
    ConcatList(L1, L2, &L1);
    PrintList(L1);
    SplitList(L1, &L1, &L2);
    PrintList(L1);
    PrintList(L2);
    CopyList(L1, &L2);
    PrintList(L2);
    return 0;
}