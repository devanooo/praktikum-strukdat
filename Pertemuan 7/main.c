/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : November 2025 */
#include <stdio.h>
#include <stdlib.h>
// #include "list1.h"
#include "list1.c"

int main()
{ //kamus
  address A; 
  address B;
  address P;
  List1 Senarai;
  //algoritma
  
  //aplikasi tipe address
  CreateList(&Senarai);
  A = (address) malloc ( sizeof (Elm) ); // Alokasi('G')
  A->info = 'G';   A->next = NIL;
  printf("info(A)=%c\t", A->info );
  B = (address) malloc ( sizeof (Elm) ); // Alokasi('N')
  B->info = 'N';   B->next = A;
  printf("info(B)=%c\n", B->info );
  
  //aplikasi tipe List1
  Senarai.First = B; //First(Senarai) = B;
  printf("Isi Senarai :");
  P = First(Senarai);
  while (P != NIL) {
	  printf("\t%c",info(P));
	  P = next(P);
  }
  
  PrintList( Senarai );
  
  printf("\nIsEmptyList: %d", IsEmptyList(Senarai));
  
  printf("\njumlah elemen: %d",NbElm(Senarai));
  
  InsertVFirst(&Senarai, 'X');
  PrintList( Senarai );
  InsertVLast(&Senarai, 'Y');
  PrintList( Senarai );
  char dihapus;
  DeleteVFirst(&Senarai, &dihapus);
  printf("\nElemen yang dihapus : %c\n", dihapus);
  PrintList( Senarai );
  DeleteVLast(&Senarai, &dihapus);
  printf("\nElemen yang dihapus : %c\n", dihapus);
  PrintList( Senarai );
  
  address alamat;
  SearchX(Senarai,'G',&alamat);
  printf("\nSearchX (mencari G) : %p", alamat);
  
  printf("\nUpdateX (mengubah G menjadi O) :");
  
  PrintList( Senarai );
  UpdateX(&Senarai, 'G', 'O');
  PrintList( Senarai );
  
  printf("\nInvers(L): ");
  PrintList( Senarai );
  Invers(&Senarai);
  PrintList( Senarai );
  
  printf("\ncountvocal(senarai): %d", CountVocal(Senarai));
  InsertVFirst(&Senarai,'N');
  PrintList( Senarai );
  
  printf("\nCountX(N): %d", CountX(Senarai, 'N'));
  
  printf("\nFrekuensiX(N) %f", FrekuensiX(Senarai,'N'));
  
  SearchAllX(Senarai, 'N');
  printf("\nUpdateAll");
  
  PrintList( Senarai );
  UpdateAllX(&Senarai, 'N', 'G');
  PrintList( Senarai );
  
  PrintList( Senarai );
  InsertVAfter(&Senarai, 'O', 'X');
  PrintList( Senarai );

  printf("\nModus : %c", Modus(Senarai));
  printf("\nNbModus: %d", NbModus(Senarai));

  List1 Senarai2, Senarai3;
  CreateList(&Senarai2);
  CreateList(&Senarai3);
  InsertVFirst(&Senarai2, 'A');
  InsertVFirst(&Senarai2, 'B');
  InsertVFirst(&Senarai2, 'C');
  InsertVFirst(&Senarai2, 'D');
  printf("\nSenarai2 : ");
  PrintList(Senarai2);

  ConcatList(Senarai, Senarai2, &Senarai3);
  printf("\n Hasil concat : ");
  PrintList(Senarai3);
  
  SplitList(Senarai3, &Senarai, &Senarai2);
  printf("\n Hasil Split : ");
  PrintList(Senarai);
  PrintList(Senarai2);
  
  CopyList(Senarai, &Senarai3);
  PrintList(Senarai);
  PrintList(Senarai3);
  return 0;
}
