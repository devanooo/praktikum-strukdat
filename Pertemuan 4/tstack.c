/* Program   : tstack.c */
/* Deskripsi : file BODY modul stack karakter */
/* NIM/Nama  : 24060124140149/Devano Trestanto*/
/* Tanggal   : 24/09/2025
/***********************************/

#include <stdio.h>
#include "tstack.h"
#include "boolean.h"
#include <string.h>
/* include tstack+boolean */

void createStack (Tstack *T){
    for(int i = 1; i <= 10; i++){
        T->wadah[i] = '#';
    }
    T->top = 0;
}

/*function top( T: Tstack) -> integer
	{mengembalikan posisi puncak stack } */
//int top (Tstack T);
//dalam praktikum ini, fungsi dapat direalisasikan
//menjadi macro dalam bahasa C.
#define top(T) (T).top

/*function infotop( T: Tstack) -> character
	{mengembalikan nilai elemen top stack } */
//char infotop (Tstack T);
#define infotop(T) (T).wadah[(T).top]

/*function isEmptyStack( T: Tstack) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyStack (Tstack T){
    return top(T) == 0;
}

/*function isFullStack( T: Tstack) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullStack (Tstack T){
    return top(T) == 10;
}

/*procedure push ( input/output T:Tstack, input E: character )
	{I.S.: T,E terdefinisi}
	{F.S.: infotop tetap, atau berisi nilai E }
	{Proses: mengisi elemen top baru, bila belum penuh }*/
void push (Tstack *T, char E){
    if(!isFullStack(*T)){
        T->top = top(*T) + 1;
        T->wadah[top(*T)] = E;
    }
}

/*procedure pop ( input/output T:Tstack, output X: character )
	{I.S.: T terdefinisi}
	{F.S.: X= infotop stack lama, atau '#' }
	{Proses: mengambil elemen top, bila belum kosong }*/
void pop (Tstack *T, char *X){
    if(!isEmptyStack(*T)){
        *X = infotop(*T);
        T->wadah[top(*T)] = '#';
        T->top = top(*T) - 1;
    }
}

/*procedure printStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan kondisi wadah T ke layar} 
	{setiap elemen dipisah tanda titik koma } */
void printStack (Tstack T){
    for(int i = 1; i <= 10; i++){
        printf("%c", T.wadah[i]);
    }
}

/*procedure viewStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen tak kosong T ke layar}  
	{setiap elemen dipisah tanda titik koma } */
void viewStack (Tstack T){
    if(!isEmptyStack(T)){
        for(int i = 1; i <= top(T); i++){
            printf("%c", T.wadah[i]);
        }
    }
}

/* boolean isPalindrom(kata:String) 
   {mengembalikan true jika kata merupakan palindrom, false jika tidak},
   {asumsi panjang kata maksimum adalah 30 karakter} */
boolean isPalindrom(char kata[30]){
    int length = strlen(kata);
    boolean hasil = false;
    Tstack SS;
    int i;
    char temp;

    if(length > 0){
        createStack(&SS);
        for(i = 1; i <= length/2; i++){
            push(&SS, kata[i]);
        }
        if(length % 2 == 1){
                i++;
        }

        do{
            i++;
            pop(&SS, &temp);
        } while(temp != kata[i] || i == length);
        if(temp == kata[i]){
            hasil = true;
        }
    }
    return hasil;
}

/*procedure pushN ( input/output T:Tstack, input N: integer )
	{I.S.: T,N terdefinisi}
	{F.S.: infotop tetap, atau top=N }
	{Proses: mengisi elemen top baru N kali dari keyboard, bila belum penuh }*/
void pushN (Tstack *T, int N){
    char a;
    if(!isFullStack(*T)){
        for(int i = 0; i < N; i++){
            printf("Masukkan input - [%d] : ", i);
            scanf(" %c", &a);
            push(T,a);
        }
    }
}