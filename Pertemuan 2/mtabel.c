#include <stdio.h>
#include "tabel.h"
#include "tabel.c"
/*Deskripsi : driver ADT tabel integer*/
/* NIM/Nama : 24060124140149*/
/* Tanggal : 10/09/2025*/

int main() {
	/*kamus*/
	Tabel T1;
	Tabel T2;
	int pos;
	/*algoritma*/
	createTable(&T1);
	createTable(&T2);
	printf("IsEmptyTable : %d",isEmptyTable(T1));
	printf("IsFullTable : %d",isFullTable(T1));
	printf("\ngetSize : %d",getSize(T1));
	printf("\nSebelom addXTable : ");
	addXTable(&T1,'A');
	printTable(T1);

	
	printf("\naddXTable : ");
	addXTable(&T1,'B');
	addXTable(&T1,'B');
	addXTable(&T1,'B');
	addXTable(&T1,'D');
	addXTable(&T1,'C');

	printf("\n");
	printTable(T1);
	
	searchX(T1, 'D', &pos);
	printf("\npos : %d", pos);
	printf("\n");

	
	printTable(T1);
	printf("\n");
	viewTable(T1);
	
	printf("\n");
	populateTable(&T2,6);
	printTable(T2);
	//SearchX
	
	printf("\n");printTable(T1);
	printf("\n countX 'B' : ");
	printf("%d", countX(T1,'B'));
	printf("\n countVocal : ");
	printf("%d", countVocal(T1));
	printf("\n modus: ");
	printf(" %c", Modus(T2));
	printf("\n addUniqueXTable('B') : ");
	addUniqueXTable(&T1, 'B');
	printf("\n");printTable(T1);
	
	printf("\n delXTable('A') : ");
	delXTable(&T1, 'A');
	printf("\n");printTable(T1);
	printf("\n delAllXTable('B') : ");
	delAllXTable(&T1, 'B');
	printf("\n");printTable(T1);
	printf("\n delTable : ");
	delTable(&T1, 1);
	printf("\n");printTable(T1);
	
	printf("\n isEqualTable : ");
	printf("\nT1 :");printTable(T1);
	printf("\nT2 :");printTable(T2);
	printf("\n sama gk? %d", isEqualTable(T1,T2));
	addXTable(&T1,'a');
	addXTable(&T1,'b');
	addXTable(&T1,'c');
	printf("\nT1 :");printTable(T1);
	printf("\nT2 :");printTable(T2);
	printf("\n sama gk? :%d", isEqualTable(T1,T2));
	
	printf("\n getInverseTable : ");
	printf("\nT1 :");printTable(T1);
	T1 = getInverseTable(T1);
	printf("\nT1 :");printTable(T1);
	printf("\n InverseTable : ");
	inverseTable(&T1);
	printf("\nT1 :");printTable(T1);
	
	
	printf("\n SortAsc dan SortDesc");
	addXTable(&T1,'D');
	addXTable(&T1,'C');
	addXTable(&T1,'B');
	printf("\nT1 :");printTable(T1);
	sortAsc(&T1);
	printf("\nT1 sortAsc:");printTable(T1);
	sortDesc(&T1);
	printf("\nT1 sortDesc:");printTable(T1);
	//delXTable(&T1,'A');
	//printTable(T1);
	//dst ...
	return 0;
}
