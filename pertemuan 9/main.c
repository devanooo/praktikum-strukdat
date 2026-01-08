/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124140149 & Devano Trestanto*/
/* Tanggal : 19 November 2025 */

#include<stdio.h>
#include <stdlib.h>
#include "list3.c"
int main(){
    List3 L1;
    infotype V;
    address A;
    CreateList(&L1);
    InsertVFirst(&L1, 'A');
    InsertVFirst(&L1, 'B');
    InsertVFirst(&L1, 'C');
    
    PrintList(L1);
    printf("NbElm : %d\n", NbElm(L1));
    
    InsertVLast(&L1, 'X');
    PrintList(L1);
    
    DeleteVFirst(&L1, &V);
    PrintList(L1);
    
    DeleteVLast(&L1, &V);
    printf("\ndelete v last : %c\n",V);
    PrintList(L1);
    
    DeleteX(&L1, 'A');
    SearchX(L1, 'A', &A);
    PrintList(L1);
    
    InsertVLast(&L1, 'D');
    InsertVLast(&L1, 'E');
    InsertVLast(&L1, 'V');
    InsertVLast(&L1, 'A');
    InsertVLast(&L1, 'N');
    InsertVLast(&L1, 'O');
    PrintList(L1);
    
    Invers(&L1);
    PrintList(L1);
    InsertVAfterX(&L1, 'O','Y');
    InsertVAfterX(&L1, 'B','Z');
    InsertVAfterX(&L1, 'A','X');
    PrintList(L1);
    
    InsertVBeforeX(&L1, 'O','Y');
    InsertVBeforeX(&L1, 'B','Z');
    InsertVBeforeX(&L1, 'A','X');
    PrintList(L1);

    
    DeleteVAfterX(&L1, 'O',&V);
    DeleteVAfterX(&L1, 'B',&V);
    DeleteVAfterX(&L1, 'A',&V);
    PrintList(L1);

    DeleteVBeforeX(&L1, 'O',&V);
    DeleteVBeforeX(&L1, 'B',&V);
    DeleteVBeforeX(&L1, 'A',&V);
    PrintList(L1);
    Invers(&L1);
    PrintList(L1);

    InsertVLast(&L1, 'O');
    InsertVLast(&L1, 'O');
    InsertVLast(&L1, 'O');
    PrintList(L1);
    
    int jumlah = CountX(L1, 'O');
    printf("Jumlah O : %d", jumlah);
    
    
    printf("\nFrekuensi O : %f", FrekuensiX(L1, 'O'));
    printf("\nMaxmember : %d", MaxMember(L1));
    printf("\nModus : %c", Modus(L1));
    printf("\nCOuntVocal : %d\n", CountVocal(L1));
    
    InsertVLast(&L1, 'N');
    InsertVLast(&L1, 'G');
    PrintList(L1);
    printf("\nCountNG : %d\n", CountNG(L1));
    SearchAllX(L1, 'O');

    printf("\n");
    DeleteAllX(&L1, 'O');
    PrintList(L1);

    List3 L2;
    CreateList(&L2);
    List3 L3;
    CreateList(&L3);
    List3 L4;
    CreateList(&L4);

    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');
    InsertVLast(&L2, 'A');

    PrintList(L2);
    
    printf("Concat\n");
    ConcatList(L1,L2,&L3);
    PrintList(L3);
    
    printf("Split\n");
    SplitList(L3, &L1, &L2);
    printf("==L1==\n");
    PrintList(L1);
    printf("==L2==\n");
    PrintList(L2);
    printf("==L3==\n");
    PrintList(L3);
    
    printf("Copy\n");
    CopyList(L1, &L4);
    printf("==L1==\n");
    PrintList(L1);
    printf("==L4==\n");
    PrintList(L4);
    
}
