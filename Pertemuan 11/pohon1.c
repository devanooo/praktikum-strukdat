/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : Devano Trestanto & 24060124140149*/
/* Tanggal :26/11/2025 */

#include "pohon1.h"

bintree AlokasiTree(infotype E) {
    //kamus lokal
    bintree P;
    //algoritma
    P = (bintree)malloc(sizeof(node));
    if (P != NIL) {
        info(P) = E;
        left(P) = NIL;
        right(P) = NIL;
    }
    return P;
}

void DealokasiTree (bintree *P){
     // kamus lokal

    // algoritma
    if (*P != NIL){
        free(*P);
        *P = NIL;
    }
}

bintree Tree (infotype akar, bintree left, bintree right) {
    //kamus lokal
    bintree P;
    //algoritma
    P = AlokasiTree(akar);
    if (P != NIL) {
        left(P) = left;
        right(P) = right;
    }
    return P;
}

void PrintPrefix(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (P == NIL) {
        printf("()");
    } else {
        printf("%c(",info(P));
        PrintPrefix(left(P));
        printf(",");
        PrintPrefix(right(P));
        printf(")");
    }
}

/****** SELEKTOR *****/
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P){
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P){
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P){
    return P == NIL;
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P){
    return (!IsEmptyTree(P) && IsEmptyTree(left(P))) && IsEmptyTree(right(P));
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P){
    return (!IsEmptyTree(P) && !IsEmptyTree(left(P))) && !IsEmptyTree(right(P));
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P){
    return (!IsEmptyTree(P) && !IsEmptyTree(left(P))) && IsEmptyTree(right(P));
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P){
    return (!IsEmptyTree(P) && IsEmptyTree(left(P))) && !IsEmptyTree(right(P));
}

/*PENELUSURAN*/

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */

int NbElm(bintree P){
    // Kamus Lokal
    
    //algoritma
    if(!IsEmptyTree(P)){
        return 1 + NbElm(left(P)) + NbElm(right(P));
    }
    else{
        return 0;
    }
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P){
    if(IsEmptyTree(P)){
        return 0; 
    }
    else{
        if(IsDaun(P)){
            return 1;
        }
        else{
            return NbDaun(GetLeft(P)) + NbDaun(GetRight(P));
        }
    }
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b){
    if(a > b){
        return a;
    }
    else if(b > a){
        return b;
    }
    else{return a;}
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P){
    //kamus lokal
    int HLeft, HRight;
    //algoritma
    if(!IsEmptyTree(P)){
        HLeft = Tinggi(GetLeft(P));
        HRight = Tinggi(GetRight(P));
        return max2(HLeft,HRight);
    }
    else{
        return 0;
    }
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    if (IsEmptyTree(P)){
        return false;
    }
    else{
        if (info(P) == X){
            return true;
        }
        else{
            return SearchX(GetLeft(P), X) || SearchX(GetRight(P), X);
        }
    }
    return false;
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y){
    //algotritma
    if (!IsEmptyTree(*P)){
        if (info(*P) == X){
            info(*P) = Y;
        }
        else{
            UpdateX(&left(*P), X, Y);
            UpdateX(&right(*P), X, Y);
        }
    }
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X){
    // algoritma
    if (IsEmptyTree(P)){
        return 0;
    }
    else if (info(P) == X){
        return 1 + CountX(GetLeft(P), X) + CountX(GetRight(P), X);
    }
    else{
        return CountX(GetLeft(P), X) + CountX(GetRight(P), X);
    }
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P){
      // kamus lokal

    // algoritma
    if (IsDaun(P)){
        return true;
    }
    else{
        return IsUnerLeft(P) && IsSkewLeft(GetLeft(P));
    }
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P){
    if (IsDaun(P)){
        return true;
    }
    else{
        return IsUnerRight(P) && IsSkewRight(GetRight(P));
    }
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P){
     // algoritma
    if (P == NIL){
        printf("( )");
    }
    else{
        if (IsDaun(P)){
            printf("%c", info(P));
        }
        else{
            printf("%c(", info(P));
            PrintPrefixRingkas(GetLeft(P));
            printf(",");
            PrintPrefixRingkas(GetRight(P));
            printf(")");
        }
    }
}

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X){
    if (IsEmptyTree(P)){
        return 0;
    }
    else if (info(P) == X){
        return 1;
    }
    else{
        return 1 + max2(LevelX(GetLeft(P), X), LevelX(GetRight(P), X));
    }
}

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T){
     // algoritma
    if (IsEmptyTree(P) || T < 1){
        return 0;
    }
    else if (T == 1){
        return 1;
    }
    else{
        return CountLevel(GetLeft(P), T - 1) + CountLevel(GetRight(P), T - 1);
    }
}

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel(bintree P, int N){
    if (!IsEmptyTree(P) || N >= 1){
        if (N == 1){
            printf("%c, ", info(P));
        }
        else{
            PrintLevel(GetLeft(P), N - 1);
            PrintLevel(GetRight(P), N - 1);
        }
    }
}

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P){
    if(!IsEmptyTree(P)){
        return '#';
    }
    else if(IsDaun(P)){
        return info(P);
    }
    else{
        if(IsUnerRight(P)){
            return GetDaunTerkiri(GetRight(P));
        }
        else{
            return GetDaunTerkiri(GetLeft(P));
        }
    }
}

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X){
    if(IsEmptyTree(P)){
        return 0.0;
    }
    else{
        return CountX(P,X) / NbElm(P);
    }
}

/*Function IsVocal*/
boolean IsVocal(infotype vokal){
    return vokal == 'A' || vokal == 'E' || vokal == 'I' || vokal == 'O' || vokal == 'U' || vokal == 'a' || vokal == 'e' || vokal == 'i' || vokal == 'o' || vokal == 'u';
}
/*function Countvocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P){
    if(IsEmptyTree(P)){
        return 0;
    }
    else if(IsVocal(info(P))){
        return 1 + CountVocal(GetLeft(P)) + CountVocal(GetRight(P));
    }
    else{
        return CountVocal(GetLeft(P)) + CountVocal(GetRight(P));
    }
}

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P){
    if(!IsEmptyTree(P)){
        if(IsVocal(info(P))){
            printf("%c, ", info(P));
            PrintVocal(GetLeft(P));
            PrintVocal(GetRight(P));
        }
        else{
            PrintVocal(GetLeft(P));
            PrintVocal(GetRight(P));
        }  
    }
    
}

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P){
    if (IsEmptyTree(P)){
        return 0;
    }
    else if (!IsVocal(info(P))){
        return 1 + CountConsonant(GetLeft(P)) + CountConsonant(GetRight(P));
    }
    else{
        return CountConsonant(GetLeft(P)) + CountConsonant(GetRight(P));
    }
}

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P){
    if(!IsEmptyTree(P)){
        if(!IsVocal(info(P))){
            printf("%c, ", info(P));
            PrintConsonant(GetLeft(P));
            PrintConsonant(GetRight(P));
        }
        else{
            PrintConsonant(GetLeft(P));
            PrintConsonant(GetRight(P));
        }  
    }
}

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P){
    // kamus lokal
    infotype temp;
    int count;
    char modus;

    // algoritma
    if (!IsEmptyTree(P)){ 
        temp = akar(P);
        count = CountX(P, temp);
        modus = temp;
        if (CountX(P, Modus(GetLeft(P))) > count){ 
            modus = Modus(GetLeft(P));
            count = CountX(P, modus);
        }
        else if (CountX(P, Modus(GetRight(P))) > count){ 
            modus = Modus(GetRight(P));
            count = CountX(P, modus);
        }
    }
    else{ 
        modus = '#';
    }
    return modus;
    
}
