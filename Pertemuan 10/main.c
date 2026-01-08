/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : Devano Trestanto & 24060124140149*/
/* Tanggal :26/11/2025 */

#include "pohon1.h"
#include "pohon1.c"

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
     
     printf("\nModus: %c", Modus(B));
     
     
     
     return 0;
     }
