/* Program   : mmatriks.c */
/* Deskripsi : driver ADT matriks integer */
/* NIM/Nama  : Devano Trestanto/24060124140149 */
/* Tanggal   : 17/09/2025 */
/***********************************/

#include <stdio.h>
#include "matriks.c"
#include "matriks.h"
#include "boolean.h"
#include <time.h>
int main() {
	srand(time(NULL));
	/*kamus*/
	Matriks M1, M2, M3,add,sub;
	/*algoritma*/
	// printf("Tes");
	initMatriks(&M1);
	printMatriks(M1);
	printf("getNBaris :%d\n", getNBaris(M1));
	printf("getNkolom :%d\n", getNKolom(M1));
	printf("isEmptyMatriks :%d\n", isEmptyMatriks(M1));
	printf("isFullMatriks :%d\n", isFullMatriks(M1));
	
	printf("Addx : 300 1 1\n");
	addX(&M1,300,1,1);
	addX(&M1,320,1,2);
	addX(&M1,310,2,1);
	addX(&M1,310,2,2);
	printf("getNBaris :%d\n", getNBaris(M1));
	printf("getNkolom :%d\n", getNKolom(M1));
	printMatriks(M1);
	printf("\n");
	viewMatriks(M1);
	
	printf("delx : 300\n");
	delX(&M1,300);
	delX(&M1,320);
	printf("getNBaris :%d\n", getNBaris(M1));
	printf("getNkolom :%d\n", getNKolom(M1));

	initMatriks(&M2);
	initMatriks(&M3);
	isiMatriksRandom(&M3,2,2);
	viewMatriks(M3);
	populateMatriks(&M2, 2, 2);
	viewMatriks(M2);

	addX(&M1,300,1,1);
	addX(&M1,320,1,2);
	
	printf("M1\n");
	viewMatriks(M1);
	printf("M2\n");
	viewMatriks(M2);
	printf("M3\n");
	viewMatriks(M3);
	
	Matriks identitas;
	initMatriks(&identitas);
	printf("Identitas\n");
	isiMatriksIdentitas(&identitas,2);
	viewMatriks(identitas);

	printf("Add\n");
	viewMatriks(addMatriks(M1,M2));
	
	printf("Sub\n");
	viewMatriks(subMatriks(M1,M2));
	
	printf("Kali\n");
	viewMatriks(kaliMatriks(M1,M2));
	
	printf("Kali Skalar (M1)\n");
	viewMatriks(kaliSkalarMatriks(M1,2));
	
	printf("getTransposeMatriks (M1)\n");
	viewMatriks(getTransposeMatriks(M1));
	
	printf("TransposeMatriks (M1)\n");
	transposeMatriks(&M1);
	viewMatriks(M1);
	
	printf("Addpadding (M1,2)\n");
	viewMatriks(addPadding(M1,2));
	
	printf("maxPooling (M1,2)\n");
	initMatriks(&M1);
	isiMatriksRandom(&M1,4,4);
	viewMatriks(maxPooling(M1,2));
	// printMatriks(M1);
	// viewMatriks(M1);
	
	printf("AvgPooling (M1,2)\n");
	viewMatriks(avgPooling(M1,2));

	Matriks kernel;
	initMatriks(&kernel);
	isiMatriksIdentitas(&kernel,2);
	printf("conv (M1,kernel)\n");

	viewMatriks(conv(M1,kernel));

	printf("SearchX M2,2\n");
	int row,col;
	searchX(M2,2,&row,&col);
	printf("Ditemukan di baris %d, kolom %d", row,col);
	
	printf("Countx(M2,2) : %d", countX(M2, 2));

	return 0;
}
