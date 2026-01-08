/* Program   : mtstack.c */
/* Deskripsi : file DRIVER modul stack karakter */
/* NIM/Nama  : 24060124140149/Devano Trestanto */
/* Tanggal   : */
/***********************************/

#include <stdio.h>
/* include tstack+boolean */
#include "tstack.c"
#include "boolean.h"

int main() 
{	/* kamus main */
	Tstack A; // variabel A bertipe tStack
	
	/* algoritma */
	printf("\ncreatestack");
	createStack(&A);
	
	printf("\nisEmptyStack %d",isEmptyStack(A));
	printf("\nisFullStack %d",isFullStack(A));
	
	
	
	printf("\npush 'a' 'b' 'c' ");
	push(&A, 'a');
	push(&A, 'b');
	push(&A, 'c');
	printStack(A);
	printf("\nisFullStack %d",isFullStack(A));

	char x;
	pop(&A,&x);
	printf("\nPop : %c", x);
	
	printf("\nispalindrom(apa) : %d\n", isPalindrom("apa"));
	
	Tstack B;
	createStack(&B);
	pushN(&B, 3);
	printf("\nPrintstack\n");
	printStack(B);
	printf("\nViewstack\n");
	viewStack(B);
	
	
	return 0;
}
