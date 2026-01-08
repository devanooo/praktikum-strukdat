#ifndef   tabel_c
#define   tabel_c
#include "tabel.h"
#include "boolean.h"
/* Deskripsi : Tabel*/
/* NIM/Nama : 24060124140149/DevanoTrestanto*/
/* Tanggal : 10/09/2025*/

#define MAX 11

/* procedure createTable( output T: Tabel)
	{I.S.: -}
	{F.S.: size=0, setiap elemen wadah dengan 1 karakter spasi, spasi dianggap karakter kosong}
	{Proses: menginisialisasi T} */
void createTable(Tabel *T){
	
	(*T).size = 0;
	for(int i = 1; i < 11; i++){
		(*T).wadah[i] = ' ';
	}
}

/************************SELEKTOR*************************/
/* function getSize( T: Tabel) -> integer
	{mengembalikan banyak elemen pengisi T } */
int getSize(Tabel T){
    return T.size;
}

/*************************PREDIKAT*************************/
/* function isEmptyTable( T: Tabel) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyTable(Tabel T){
	return getSize(T) == 0;
}

/* function isFullTable( T: Tabel) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullTable(Tabel T){
		return getSize(T) == MAX;	
}

/*************************OPERASI PENCARIAN*************************/
/*  procedure searchX (input T:Tabel, input X:character, output pos:integer )
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: pos berisi posisi ketemu di T.wadah, atau -999 jika tidak ketemu }
	{Proses: mencari elemen bernilai x dalam T.wadah} */
void searchX(Tabel T, char x, int *pos){
	//kamus lokal
	int i = 1;
	// Algoritma
	*pos = -999;
	while (i <= getSize(T))
	{
		if(T.wadah[i] == x){
			*pos = i;
			i = getSize(T) + 1;
		}
		else{
			i++;
		}
	}
	
}

/* function countX (T:Tabel, x:character) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam T.wadah} */
int countX(Tabel T, char x){
	// kamus lokal
	int itung = 0;
	// Algoritma
	for(int i = 0; i < getSize(T);i++){
		if(T.wadah[i] == x){
			itung++;
		}
	}

	return itung;
}

/* function countVocal(T: Tabel) -> integer
	{mengembalikan banyak elemen T yang berupa karakter huruf vocal } */
int countVocal(Tabel T){
	// kamus lokal
	int itung = 0;
	// Algoritma
	for(int i = 0; i < getSize(T);i++){
		if(T.wadah[i] == 'A' || T.wadah[i] == 'I' || T.wadah[i] == 'U'|| T.wadah[i] == 'E'|| T.wadah[i] == 'O'){
			itung++;
		}
	}

	return itung;
}

/*************************MUTATOR*************************/
/* procedure addXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai x}*/
void addXTable(Tabel *T, char x){
	if(!isFullTable(*T)){
		(*T).size = getSize(*T) + 1;
		(*T).wadah[T->size] = x;
	}
	else{
		printf("Tabel penuh kak");
	}
}

/* procedure addUniqueXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika x unik dan tabel belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai unik x}*/
void addUniqueXTable(Tabel *T, char x){
	//kamus lokal
	int ada; 
	searchX(*T, x, &ada);

	if (ada == -999){
		addXTable(T, x);
	}
	else{
		printf("x tidak unique");
	}
}

/* procedure delXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi, x terdefinisi}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen bernilai x, geser semua elemen sisa}*/
void delXTable(Tabel *T, char x){
	int pos;
	int temp;
	searchX(*T,x,&pos);
	if(pos != -999){
		for(int i = pos; i < getSize(*T); i++){
			T->wadah[i] = T->wadah[i+1];
		}
		T->wadah[getSize(*T)] = ' ';
		T->size--;
	}
}

/* procedure delTable (input/output T:Tabel, input idx:integer)
	{I.S.: T terdefinisi, idx antara 1...getSize(T)}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen pada posisi idx, geser semua elemen sisa}*/
void delTable(Tabel *T, int idx){
	if(!isEmptyTable(*T) && 1 >= idx && idx <= getSize(*T)){
		for(int i = idx; i <= getSize(*T);i++){
			T->wadah[i] = T->wadah[i+1];
		}
		T->size--;
		T->wadah[getSize(*T)] = ' ';
	}
}

/* procedure delAllXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi}
	{F.S.: isi T.wadah berkurang semua elemen bernilai X jika belum kosong}
	{Proses: menghapus semua elemen bernilai X, geser elemen sisa}*/
void delAllXTable(Tabel *T, char x){
	int pos;
	searchX(*T,x,&pos);
	while (pos != -999){
		delXTable(T,x);
		searchX(*T,x,&pos);
	}
	
}

/*************************OPERASI BACA/TULIS*************************/
/* procedure printTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen T ke layar} */
void printTable(Tabel T){
	printf("[");
	for(int i = 1; i < 11; i++){
		if(i == 1){
			printf("%c,", T.wadah[i]);
		}
		else
			if(i == getSize(T)){
				printf("%c", T.wadah[i]);
			}
		else
			printf("%c,", T.wadah[i]);
	}
	printf("]");
}

/* procedure viewTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen T yang terisi ke layar} */
void viewTable(Tabel T){
	printf("[");
	for(int i = 1; i <= getSize(T); i++){
		if(i == 1){
			printf("%c,", T.wadah[i]);
		}
		else
			if(i == getSize(T)){
				printf("%c", T.wadah[i]);
			}
		else
			printf("%c,", T.wadah[i]);
	}
	printf("]");
}

/* procedure populateTable (input/output T:Tabel, input N: integer)
	{I.S.: T terdefinisi, N terdefinisi dalam rentang 1..10}
	{F.S.: T.wadah terisi sebanyak N elemen }
	{Proses: mengisi elemen T.wadah sebanyak N kali dari keyboard}
	{Syarat: angka-angka masukan keyboard > 0 }*/
void populateTable(Tabel *T, int N){
	for(int i = 1; i <= N; i++){
		printf("T[%d", i);
		printf("]:");
		scanf(" %c", &T->wadah[i]);
		
	}
	T->size = N;
}

/*************************OPERASI STATISTIK*************************/
/*function Modus (T:Tabel ) -> integer 
	{mengembalikan elemen pengisi T yang paling banyak muncul } */
	/*asumsi: bila terdapat banyak yang sama maka yang diambil yang pertama*/
int Modus(Tabel T){
	int max = 0;
	int itung;
	char modus = ' ';

	for(int i = 0; i < getSize(T);i++){
		itung = countX(T,T.wadah[i]);
		if(itung > max){
			max = itung;
			modus = T.wadah[i];
		}
	}
	return modus;
}

/*************************OPERASI RELASIONAL*************************/
/* function IsEqualTable (T1:Tabel, T2: Table ) -> boolean 
	{mengembalikan true jika T1 memiliki elemen dan urutan yang sama dengan T2 } */
boolean isEqualTable(Tabel T1, Tabel T2){
	if (getSize(T1) != getSize(T2)) {
		return false;
	} else {
		for (int i = 1; i <= getSize(T2); i++) {
			if (T1.wadah[i] != T2.wadah[i]) {
				return false;
			}
		}
		return true;
	}
}


/*************************OPERASI LAINNYA*************************/
/* function getInverseTable(T:Tabel) -> Tabel 
	{mengembalikan tabel baru dengan isi elemen yang berkebalikan dengan tabel T } */
Tabel getInverseTable(Tabel T){
	Tabel inverse;
	createTable(&inverse);
	for (int i = T.size; i >= 1; i--) {
		addXTable(&inverse, T.wadah[i]);
	}
	return inverse;
}

/* procedure inverseTable(input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah memiliki isi berkabalikan dengan isi tabel semula}
	{Proses: membalik isi elemen pada tabel T}*/
void inverseTable(Tabel *T){
	Tabel inverse = getInverseTable(*T);
	*T = inverse;
}

/*************************OPERASI PENGURUTAN*************************/
/* procedure SortAsc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad awal ke akhir}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad awal ke akhir}*/
void sortAsc(Tabel *T){
	for (int i = 1; i < getSize(*T); i++) {
		for (int j = i + 1; j <= getSize(*T); j++) {
			if (T->wadah[i] > T->wadah[j]) {
				char temp = T->wadah[i];
				T->wadah[i] = T->wadah[j];
				T->wadah[j] = temp;
			}
		}
	}
}


/* procedure SortDesc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad akhir ke awal}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad akhir ke awal}*/
void sortDesc(Tabel *T){
	for (int i = 1; i < getSize(*T); i++) {
		for (int j = i + 1; j <= (*T).size; j++) {
			if (T->wadah[i] < T->wadah[j]) {
				char temp = T->wadah[i];
				T->wadah[i] = T->wadah[j];
				T->wadah[j] = temp;
			}
		}
	}
}

#endif