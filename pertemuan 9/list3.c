/* File : list3.c */
/* Deskripsi : realisasi body ADT list berkait representasi fisik pointer */
/* NIM & Nama :24060124140149 & Devano Trestanto */
/* Tanggal : 19 November 2025 */

#include <stdio.h>
#include "list3.h"
#include "boolean.h"


/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E} */
address Alokasi(infotype E)
{
    // kamus lokal
    address P;
    // algoritma
    P = (address)malloc(sizeof(Elm)); // casting
    if (P != NIL)
    {
        info(P) = E;
        next(P) = NIL;
        prev(P) = NIL;
    }
    return P;
}

/* procedure Dealokasi (input/output P:address) */
/* {I.S. P terdefinisi
    F.S. P dikembalikan ke sistem
   Proses: Melakukan pengembalian address P} */
void Dealokasi(address *P)
{
    // kamus lokal

    // algoritma
    if (*P != NIL)
    { // P tidak kosong
        free(*P);
    }
}

/* PROTOTYPE */
/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List3)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List3 *L){
    First(*L) = NIL;
}

/****************** TEST LIST KOSONG ******************/
/* function IsEmptyList(L:List3) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List3 L){
    return First(L) == NIL;
}

/*PENELUSURAN*/
/*procedure PrintList(input L:List3)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan semua elemen list L} */
void PrintList(List3 L){
      // kamus lokal
    address P;

    // algoritma
    if (!IsEmptyList(L))
    {
        P = First(L);
        while (next(P) != NIL)
        {
            printf("%c | ", info(P));
            P = next(P);
        }
        printf("%c\n", info(P));
    }
}

/*function NbElm(L:List3) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List3 L){
    //kamus lokal
    address P;
    int jumlah = 0;
    //algoritma
    P = First(L);

    if (IsEmptyList(L)){
        return 0;
    } 
    else{
        while (P != NIL){
            jumlah++;
            P = next(P);
        }
        return jumlah;
    }

}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List3 *L, infotype V ){
    //kamus lokal
    address P;
    //algoritma
    P = Alokasi(V);
	if(IsEmptyList(*L)){
		First(*L) = P; 
	}
	else{
		prev(First(*L)) = P;
        next(P) = First(*L);
        prev(P) = NIL;
        First(*L) = P;
	}
	
}

/*Procedure InsertVLast(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V}
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List3 *L, infotype V ){
    //kamus lokal
	address P;
	address last;
	//algoritma
	P = Alokasi(V);
	last = First(*L);
	if(IsEmptyList(*L)){
		First(*L) = P; 
	}
	else{
		while(next(last) != NIL){
			last = next(last);
		}
		next(last) = P;
        prev(P) = last;
	}

}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List3, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen pertama list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama list yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List3 *L, infotype *V){
    //kamus lokal
	address P;
	// algoritma
	
	if(!IsEmptyList(*L)){
		P = First(*L);
		*V = info(P);
        prev(next(P)) = NIL;
		First(*L) = next(P);
		Dealokasi(&P);
	}
}

/*Procedure DeleteVLast(input/output L:List3, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen terakhir list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir list yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List3 *L, infotype *V){
     // Kamus lokal
    address P;

  // Algoritma
    if (First (*L) != NIL){
        P = First(*L);
        if (next(P) == NIL){
            *V = info(P);
            First(*L) = NIL;
            Dealokasi(&P);
        }
        else{
            while (next(P) != NIL){
            P = next(P);
            }
            *V = info(P);
            next(prev(P)) = NIL;
            prev(P) = prev(prev(P));
            
            Dealokasi(&P);
    }
    }
}


/*** PENCARIAN ***/
/*Procedure SearchX(input L:List3, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X. }
{ Proses : Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List3 L, infotype X, address *A){
    //kamus lokal
	address P;

	//algoritma
	P = First(L);
	*A = NIL;

	while(P != NIL){
		if(info(P) == X){
			*A = P;
			break;
		}
		
		P = next(P);
	}
}

/*Procedure DeleteX(input/output L:List3, input X:infotype)
{ I.S. List L terdefinisi }
{ F.S. List mungkin menjadi kosong, atau berkurang 1 elemen. }
{ Proses: Elemen bernilai X dihapus, dan didealokasi. }*/
void DeleteX(List3 *L, infotype X){
    //kamuslokal
    address P;
    //algoritma
    SearchX(*L, X, &P);

    if(P == NIL){
        return;
    }
    if(P == First(*L)){
        infotype hapus;
        DeleteVFirst(L, &hapus);
    }
    else if(next(P) == NIL){
        infotype hapus;
        DeleteVLast(L, &hapus);
    }
    else{
        next(prev(P)) = next(P);
        prev(next(P)) = prev(P);
        Dealokasi(&P);
    }
}


/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List3, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.}
{ Proses : Mengganti elemen bernilai X menjadi bernilai Y}*/
void UpdateX(List3 *L, infotype X, infotype Y){
    // kamus lokal
	address P;
	//algoritma
	P = First(*L);
	while(P != NIL){
		if(info(P) == X){
			info(P) = Y;
			break;
		}
		P = next(P);
	}
}

/*Procedure Invers(input/output L:List3)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, misal {3,5,6} menjadi {6,5,3} }*/
void Invers(List3 *L){
    
    address P = First(*L);
    address temp = NIL;

    while(P != NIL){
        // tukar next dan prev
        temp = prev(P);
        prev(P) = next(P);
        next(P) = temp;

        // maju ke node berikutnya (sebelumnya)
        P = prev(P);  
    }

    // ubah head list (jika list tidak kosong)
    if(temp != NIL){
        First(*L) = prev(temp);
    }
}


/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*Procedure InsertVAfterX(input/output L:List3, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi setelah elemen bernilai X }*/
void InsertVAfterX(List3 *L, infotype X, infotype V){
    // kamus lokal
    address P,Q;

    //Algoritma
    P = Alokasi(V);
    SearchX(*L, X, &Q);
    
    if(next(Q) == NIL){
        InsertVLast(L, V);
    }
    else{
        next(P) = next(Q);
        prev(P) = Q;
        prev(next(Q)) = P;
        next(Q) = P;
    }
}

/*Procedure InsertVBeforeX(input/output L:List3, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi sebelum elemen bernilai X }*/
void InsertVBeforeX(List3 *L, infotype X, infotype V){
       // kamus lokal
    address P,Q;

    //Algoritma
    P = Alokasi(V);
    SearchX(*L, X, &Q);
    
    if(Q == NIL){
        return;
    }
    
    else if(Q == First(*L)){
        next(P) = Q;
        prev(P) = NIL;
        prev(Q) = P;
        First(*L) = P;
    }
    else{
        prev(P) = prev(Q);
        next(prev(Q)) = P;
        next(P) = Q;
        prev(Q) = P;
    }
}


/*Procedure DeleteVAfterX(input/output L:List3, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen setelah X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVAfterX(List3 *L, infotype X, infotype *V){
    address Q, P;

    SearchX(*L, X, &Q);
    if(Q == NIL){
        return;
    }

    if(next(Q) == NIL){
        return;
    }

    P = next(Q);

    if(next(P) == NIL){
        DeleteVLast(L, V);
    }
    else{
        *V = info(P);
        next(Q) = next(P);
        prev(next(P)) = Q;
        Dealokasi(&P);
    }
}


/*Procedure DeleteVBeforeX(input/output L:List3, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen sebelum X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVBeforeX(List3 *L, infotype X, infotype *V){
    address Q, P;

    SearchX(*L, X, &Q);
    if(Q == NIL){
        return;
    }

    if(prev(Q) == NIL){
        return;
    }

    P = prev(Q);

    if(prev(P) == NIL){
        DeleteVFirst(L, V);
    }
    else{
        *V = info(P);
        next(prev(P)) = Q;
        prev(Q) = prev(P);
        Dealokasi(&P);
    }
}

/*function CountX(L:List3, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List3 L, infotype X){
    // kamus lokal
	address P;
	int count;
	// algoritma
	count = 0;
	P = First(L);
	while(P != NIL){
		if(info(P) == X){
			count++;
		}
		P = next(P);
	}
	return count;
}

/*function FrekuensiX(L:List3, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List3 L, infotype X){
    //kamus lokal
	int count = CountX(L,X);

	// Algoritma
	if(count == 0){
		return 0;
	} 
	else{
		return (float)count/NbElm(L);
	}
}

/*function MaxMember(L:List3) -> integer */
/*{ mengembalikan banyaknya huruf yang paling banyak muncul di list L}*/
int MaxMember(List3 L){
    // kamus lokal
	address P;
	int maxCount;
	int count;

	// algoritma
	maxCount = 0;
	P = First(L);
	while (P != NIL)
	{
		count = CountX(L, info(P));
		if (count > maxCount)
		{
			maxCount = count;
		}
		P = next(P);
	}
	return maxCount;
}

/*function Modus(L:List3) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
char Modus(List3 L){
    // kamus lokal
	address P;
	infotype modus;
	int maxCount;
	int count;

	// algoritma
	modus = '#';
	maxCount = 0;
	P = First(L);
	while (P != NIL)
	{
		count = CountX(L, info(P));
		if (count > maxCount)
		{
			maxCount = count;
			modus = info(P);
		}
		P = next(P);
	}
	return modus;
}

/*function CountVocal(L:List3) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam list L}*/
int CountVocal(List3 L){
    // kamus lokal
	address P;
	int count;
	char vokal[10] = {'a','i','u','e','o','A','I','U','E','O'};
	// algoritma
	count = 0;
	P = First(L);
	while(P != NIL){
		for(int i = 0; i < 10; i++){
			if(info(P) == vokal[i]){
				count++;
				break;
			}
		}
		P = next(P);
	}
    return count;
}

/*function CountNG(L:List3) -> integer */
/*{ mengembalikan banyaknya huruf N yang langsung diikuti huruf G dalam list L}*/
int CountNG(List3 L){
    address P = First(L);
    int count = 0;

    while(P != NIL && next(P) != NIL){
        if(info(P) == 'N' && info(next(P)) == 'G'){
            count++;
        }
        P = next(P);
    }

    return count;
}


/*Procedure SearchAllX(input L:List3, input X:infotype)
{ I.S. L, X terdefinisi }
{ F.S. - }
{ Proses: menampilkan posisi-posisi kemunculan elemen X dalam list L }*/
/*misal L=['M','A','N','D','A'], SearchAllX(L,'A') menampilkan angka 2,5 */
/*misal L=['M','A','N','D','A'], SearchAllX(L,'J') menampilkan angka 0 */
void SearchAllX(List3 L, infotype X){
    // kamus lokal
	address P;
	int position;
	//algoritma
	P = First(L);
	position = 1;
	printf("Elemen %c muncul di posisi : ", X);
	while (P != NIL){
		if(info(P) == X){
			printf("%d ", position);
		}
		P = next(P);
		position++;
	}
}

/*Procedure DeleteAllX(input/output L:List3, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. List mungkin menjadi kosong. }
{ Proses: Semua elemen bernilai X dihapus, dan didealokasi. }*/
void DeleteAllX(List3 *L, infotype X){
    int p = CountX(*L,X);
    for(int i = 0; i < p; i++){
        DeleteX(L,X);
    }
}

/*OPERASI BANYAK LIST*/
/*Procedure ConcatList(input L1:List3, input L2:List3, output L:List3)
{I.S.: L1,L2 terdefinisi ; 
 F.S.: L gabungan L1 dan L2}*/
void ConcatList(List3 L1, List3 L2, List3 *L){
    // kamus lokal
    address P;

    // algoritma
    CreateList(L);

    P = First(L1);
    while (P != NIL)
    {
        InsertVLast(L, info(P));
        P = next(P);
    }

    P = First(L2);
    while (P != NIL)
    {
        InsertVLast(L, info(P));
        P = next(P);
    }
}

/*Procedure SplitList(input L:List3, output L1:List3, output L2:List3)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List3 L, List3 *L1, List3 *L2){
    // kamus lokal
	address P;
	int i;

	// algoritma
	CreateList(L1);
	CreateList(L2);
	P = First(L);
	i = 1;
	while (P != NIL)
	{
		if (i % 2 == 1)
		{
			InsertVLast(L1, info(P));
		}
		else
		{
			InsertVLast(L2, info(P));
		}
		P = next(P);
		i++;
	}
}

/*Procedure CopyList(input L1:List3, output L2:List3)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List3 L1, List3 *L2){
    // kamus lokal
    address P;

    // algoritma
    CreateList(L2);
    P = First(L1);
    while (P != NIL)
    {
        InsertVLast(L2, info(P));
        P = next(P);
    }
}
