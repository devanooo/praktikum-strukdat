/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124140149/Devano Trestanto */
/* Tanggal   : 03/09/2025*/
/***********************************/
#include <stdio.h>
#include "titik.h"
#include "titik.c"

int main() {
	//kamus main
	Titik T1;
	Titik T2;
	Titik T3;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n");
	makeTitik(&T2, 0,0);
	makeTitik(&T3, 1,1);
	
	printf("\n====Maketitik====");
	makeTitik(&T1, 4,5);
	printf("\nNilai absis = %d",getAbsis(T1));
	printf("\nNilai Ordinat = %d",getOrdinat(T1));
	
	printf("\n====Maketitik0====");
	makeTitik0(&T1);
	printf("\nNilai absis = %d",getAbsis(T1));
	printf("\nNilai Ordinat = %d",getOrdinat(T1));
	printf("\n====IsOrigin====");
	printf("\n ISOrigin: %d", isOrigin(T1));
	printf("\n ISOrigin: %d", isOrigin(T2));
	
	printf("\n====SetAbsis====");
	setAbsis(&T1, 3);
	printf("\nNilai absis = %d",getAbsis(T1));
	printf("\nNilai Ordinat = %d",getOrdinat(T1));
	
	printf("\n====SetOrdinat====");
	setOrdinat(&T1, 6);
	printf("\nNilai absis = %d",getAbsis(T1));
	printf("\nNilai Ordinat = %d",getOrdinat(T1));
	
	printf("\n====IsOnSumbux,y kalo salah====");
	printf("\nisOnSumbuX : %d", isOnSumbuX(T1));
	printf("\nisOnSumbuY : %d", isOnSumbuY(T1));

	printf("\n====IsOnSumbux,y kalo bener====");
	printf("\nisOnSumbuX : %d", isOnSumbuX(T2));
	printf("\nisOnSumbuY : %d", isOnSumbuY(T2));
	
	printf("\n====Isequal====");
	printf("\nIsEqual : %d", isEqual(T1,T2));
	
	printf("\n====Geser====");
	printf("\nSebelum Geser");
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));
	printf("\nSetelah Geser");
	
	geser(&T1, 2, 2);
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));

	printf("\n====Refeleksi Y====");
	printf("\nSebelum Refeleksi Y");
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));
	printf("\nSetelah Refeleksi Y");
	refleksiY(&T1);
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));

	printf("\n====Refeleksi X====");
	printf("\nSebelum Refeleksi X");
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));
	printf("\nSetelah Refeleksi X");
	refleksiX(&T1);
	printf("\n (%d,%d)",getAbsis(T1),getOrdinat(T1));

	printf("\n====dilatasi====");
	printf("\nSebelum dilatasi");
	printf("\n (%d,%d)",getAbsis(T3),getOrdinat(T3));
	printf("\nSetelah dilatasi");
	dilatasi(&T3,2);
	printf("\n (%d,%d)",getAbsis(T3),getOrdinat(T3));
	
	printf("\n====dilatasiX====");
	printf("\nSebelum dilatasi");
	printf("\n (%d,%d)",getAbsis(T3),getOrdinat(T3));
	printf("\nSetelah dilatasi");
	dilatasiX(&T3,T2,2);
	printf("\n (%d,%d)",getAbsis(T3),getOrdinat(T3));
	
	printf("\n====Kuadran====");
	printf("\n Kuadran : %d", kuadran(T1));
	printf("\n Kuadran : %d", kuadran(T2));
	printf("\n Kuadran : %d", kuadran(T3));
	
	
	return 0;
}
