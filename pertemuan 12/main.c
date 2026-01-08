/*Nama file: main.h */
/*Deskripsi: file main dari pohon3.c*/
/*Tanggal  : 10/12/2025*/
/*Pembuat  :  Devano Trestanto / 24060124140149*/
#include <stdio.h>
#include <stdlib.h>
#include "pohon3.c"
#include "list1.c"

int main() {
	//kamus
	bintree3 W, B, C, D, E, F;
	List1 tambahan, L;
	//algoritma
	//bukalah komentar ini untuk menguji (aplikasi) Tree3
      
      
      
      
      
      W = Tree3(NIL,'A',false,NIL,NIL);
      B = Tree3(W,'B',false,NIL,NIL);
      C = Tree3(W,'C',false,NIL,NIL);
      left(W)  = B;
      right(W) = C;
      D = Tree3(B,'D',false,NIL,NIL);
      left(B) = D;
      E = Tree3(C,'E',false,NIL,NIL);
      F = Tree3(C,'F',false,NIL,NIL);
      left(C)  = E;
      right(C) = F;
            
      CreateList(&L);
      InsertVLast(&L, 'D');
      InsertVLast(&L, 'E');
      InsertVLast(&L, 'V');

      CreateList(&tambahan);
      InsertVLast(&tambahan, 'A');
      InsertVLast(&tambahan, 'N');
      InsertVLast(&tambahan, 'O');

      printDFS(W);
      printf("\nIsEmptyTree: %d", IsEmptyTree(W));
      printf("\nIsDaun: %d", IsDaun(F));
      printf("\nIsBiner: %d", IsBiner(W));
      printf("\nIsUnerLeft: %d", IsUnerLeft(W));
      printf("\nIsUnerRight: %d", IsUnerRight(W));
      
      
      printf("\nTinggi: %d", Tinggi(W));
      printf("\n");
      PrintLevel(W,1);
      printf("\n");
      PrintBFS(W);
      printf("\n");
      
      printPathX(W, 'D');
      printf("\n");
      printPathDaunX(W, 'F');
      printf("\n");
      printAllPaths(W);
      printf("\nLevel : %d", Level(W));
      printf("\nCountLevelT : %d", CountLevelT(W,3));

      PrintList(L);
      Pconcat(&L, tambahan);
      PrintList(L);

      PrintList(L);
      PrintList(Fconcat(L, tambahan));

      PrintList(LinearPrefix(W));
      PrintList(LinearPosfix(W));
      PrintList(LinearInfix(W));

      PrintList(LevelTree(W, 3));
      PrintList(LinearBreadthFS(W));


      return 0;
}