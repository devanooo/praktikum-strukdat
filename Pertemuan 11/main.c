/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : Devano Trestanto & 24060124140149*/
/* Tanggal :26/11/2025 */

#include "pohon1.c"
#include "pohon2.c"

#include <stdio.h>

int main()
{//kamus
    bintree B;
 //algirtma
     B = Tree('T',
               Tree('I',
                    Tree('N',NIL,NIL),
                    Tree('F',
                         Tree('O',NIL,NIL),
                         NIL)),
               Tree('R',
                    Tree('M',
                         Tree('A',NIL,NIL),
                         Tree('T',NIL,NIL)),
                    Tree('I',
                         NIL,
                         Tree('K',
                              NIL,
                              Tree('A',NIL,NIL))))
               );
     PrintPrefix(B);
     
     printf("\nKosong ga : %d", IsEmptyTree(B));
     printf("\nBerape : %d", NbElm(B));
     printf("\nNbdaun : %d", NbDaun(B));
     printf("\nTinggi : %d", Tinggi(B));
     
     printf("\nSearchX N %d", SearchX(B, 'N'));
     printf("\nSebelum Update\n", Tinggi(B));
     PrintPrefix(B);
     printf("\nSetelah Update (N menjadi P)\n", Tinggi(B));
     UpdateX(&B, 'N', 'P');
     PrintPrefix(B);
     
     printf("\nCountx(A) : %d", CountX(B, 'A'));
     printf("\nIsSkewLeft : %d", IsSkewLeft(B));
     printf("\nIsSkewRIght : %d", IsSkewRight(B));
     
     printf("\nPrintPrefixRingkas\n");
     PrintPrefixRingkas(B);
     printf("\nLevelX(I): %d", LevelX(B, 'I'));
     printf("\nCountlevel(B,2): %d", CountLevel(B,2));
     printf("\nPrintLevel\n");
     PrintLevel(B, 2);
     
     printf("\nGetdaunterkiri: %c", GetDaunTerkiri(B));
     printf("\nFrekuensiX(B,A): %f", FrekuensiX(B,'A'));
     
     printf("\nCountVocal: %d", CountVocal(B));
     printf("\nPrintVocal\n");
     PrintVocal(B);
     printf("\nCountConsonant: %d", CountConsonant(B));
     printf("\nPrintConsonant\n");
     PrintConsonant(B);
     
     printf("\nModus: %c\n", Modus(B));
     
     PrintPrefixRingkas(B);
     UpdateAllX(&B, 'A', 'L');
     printf("\n");
     PrintPrefixRingkas(B);
     
     printf("\n");
     AddDaunTerkiri(B, 'H');
     printf("\n");
     PrintPrefixRingkas(B);
     printf("\n");
     InsertX(&B, 'Y');
     PrintPrefixRingkas(B);
     printf("\n");
     
     PrintTreeInden(B,2);
     
     infotype a;
     DelDaunTerkiri(&B, &a);
     printf("Deldaunterkiri : %c\n", a);
     PrintPrefixRingkas(B);
     printf("\n");
     
     DelDaun(&B, 'L');
     printf("Deldaun L\n");
     PrintTreeInden(B,1);
     printf("DeleteX K\n");
     DeleteX(&B,'K');
     PrintTreeInden(B,1);

     bintree P;
     
     // P = Tree('D',
     //           Tree('E',
     //                Tree('V',NIL,NIL),NIL),
     //           Tree('A',
     //                Tree('N',NIL,
     //                     Tree('O', NIL, NIL)),NIL));

     P = BuildBalanceTree(6);
     PrintTreeInden(P,3);
     
     printf("\nMaxtree: %c",maxTree(B));
     printf("\nmintree: %c",minTree(B));
     
     printf("\nBSearch F: %d", BSearch(B, 'F'));
     printf("\nBSearch F: %d", BSearch(B, 'A'));
     
     printf("\ninSearch A: %d", BSearch(B, 'A'));
     InsSearch(B,'A');
     printf("\n");
     PrintTreeInden(B,3);
     
     bintree C;
     C = Tree('N',
          Tree('D',
               Tree('A', NIL, NIL),
               Tree('E', NIL, NIL)),
          Tree('O',
               NIL,
               Tree('V', NIL, NIL)));

     printf("\nDelBTree D\n");
     printf("\nSebelom\n");
     PrintTreeInden(C,3);
     DelBtree(&C, 'D');
     printf("\nSetelah\n");
     PrintTreeInden(C,3);
}
