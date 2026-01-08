/* File : pohon2.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : Devano Trestanto & 24060124140149*/
/* Tanggal :03/12/2025 */

#include "pohon2.h"

/*PENELUSURAN*/
/* procedure PrintTreeInden (input P : BinTree, input H : integer)
{ I.S. P terdefinisi, h adalah jarak indentasi subpohon }
{ F.S. Semua simpul P ditulis dengan indentasi berjenjang,mirip file explorer} */
void PrintTreeInden(bintree P, int H ){
    /* Kamus Lokal */
    int i;
    /* Algoritma */
    if (!IsEmptyTree(P))
    {
        for (i = 0; i < H; i++)
        {
            printf("  ");
        }
        printf("%c\n", info(P));
        PrintTreeInden(left(P), H + 1);
        PrintTreeInden(right(P), H + 1);
    }
}

/* procedure PrintLevel(input P:bintree, input N:integer)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N} */
// void PrintLevel(bintree P, int N){
//     if (!IsEmptyTree(P) || N >= 1){
//         if (N == 1){
//             printf("%c, ", info(P));
//         }
//         else{
//             PrintLevel(GetLeft(P), N - 1);
//             PrintLevel(GetRight(P), N - 1);
//         }
//     }
// }

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateAllX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y. Mengganti semua elemen bernilai X menjadi Y}*/
    void UpdateAllX(bintree *P, infotype X, infotype Y){
        if(!IsEmptyTree(*P)){
            UpdateX(P, X, Y);
            UpdateAllX(&left(*P),X,Y);
            UpdateAllX(&right(*P),X,Y);
        }
    }


/******* PENAMBAHAN ELEMEN bintree ********/
/*procedure AddDaunTerkiri (input/output P : BinTree, input X : infotype)
{ I.S. P boleh kosong }
{ F.S. P bertambah simpulnya, dengan X sebagai simpul daun terkiri }*/
void AddDaunTerkiri(bintree P, infotype X){
    if(!IsEmptyTree(P)){
            if(IsEmptyTree(left(P))){
                left(P) = Tree(X,NIL,NIL);
            }
            else{
                AddDaunTerkiri(left(P), X);
            }
        }
}

/*procedure AddDaun (input/Output P : BinTree, input X, Y : infotype, input Kiri : boolean)
{ I.S. P tidak kosong, X adalah salah satu daun Pohon Biner P }
{ F.S. P bertambah simpulnya, dengan Y sebagai anak kiri X (jika Kiri), atau sebagai anak Kanan X (jika not Kiri) }*/
void AddDaun(bintree P, infotype X, infotype Y, boolean Kiri){
    if (!IsEmptyTree(P))
    {
        if (info(P) == X && IsDaun(P))
        {
            if (Kiri)
            {
                left(P) = AlokasiTree(Y);
            }
            else
            {
                right(P) = AlokasiTree(Y);
            }
        }
        else
        {
            AddDaun((left(P)), X, Y, Kiri);
            AddDaun((right(P)), X, Y, Kiri);
        }
    }
}


/*procedure InsertX (input/output P : BinTree, input X : infotype)
{ Menghasilkan sebuah pohon P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
void InsertX(bintree *P, infotype X){
    //algoritma
    if (IsEmptyTree(*P)){
        *P = AlokasiTree(X);
    }
    else{
        if (IsEmptyTree(left(*P))) {
            left(*P) = AlokasiTree(X);
        }
        else if (IsEmptyTree(right(*P))) {
            right(*P) = AlokasiTree(X);
        }
        else {
            InsertX(&left(*P), X);
        }
    }
}

/******* PENGHAPUSAN ELEMEN ********/
/*procedure DelDaunTerkiri (input/output P : BinTree, output X : infotype)
{ I.S. P tidak kosong }
{ F.S. P dihapus daun terkirinya, dan didealokasi, dengan X adalah info yang
semula disimpan pada daun terkiri yang dihapus }*/
void DelDaunTerkiri(bintree *P, infotype *X){
    if (!IsEmptyTree(*P)){
        if(IsDaun(*P)){
            *X = info(*P);
            DealokasiTree(P);
            *P = NIL;
        }
        else{
            if (left(*P) != NIL){
                DelDaunTerkiri(&left(*P), X);
            }
            else{
                DelDaunTerkiri(&right(*P), X);
            }
        }
    }
}

/*procedure DelDaun (input/output P : BinTree, input X : infotype)
{ I.S. P tidak kosong, X adalah salah satu daun }
{ F.S. X dihapus dari P }*/
void DelDaun(bintree *P, infotype X){
    // kamus lokal
    bintree T;

    // algoritma
    if (!IsEmptyTree(*P)){
        if (IsDaun(*P) && info(*P) == X){
            DealokasiTree(P);
        }
        else if (IsDaun(GetLeft(*P)) && info(GetLeft(*P)) == X){
            T = left(*P);
            left(*P) = NIL;

            DealokasiTree(&T);
        }
        else{
            DelDaun(&(left(*P)), X);
            DelDaun(&(right(*P)), X);
        }
    }
}

/*procedure DeleteX (input/output P : BinTree, input X : infotype)
{ Menghapus simpul bernilai X bila ada dari P, HATI-HATI! }*/
void DeleteX(bintree *P, infotype X){
    // kamus lokal

    // algoritma
    if (!IsEmptyTree(*P)){
        if (info(*P) == X){
            DealokasiTree(P);
        }
        else{
            DeleteX(&(left(*P)), X);
            DeleteX(&(right(*P)), X);
        }
    }
}
/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*KONSTRUKTOR*/
/*function BuildBalanceTree (n : integer) -> BinTree
{ Menghasilkan balanced tree dengan n node, nilai setiap node dibaca dari keyboard }*/
bintree BuildBalanceTree(int n){
    /* Kamus Lokal */
    bintree P;
    bintree L, R;
    infotype X;
    int nL, nR;

    /* Algoritma */
    if (n == 0){
        return NIL;
    }
    else{
        printf("Masukkan Data Node: ");
        scanf(" %c", &X);

        P = AlokasiTree(X);

        if (P != NIL){
            nL = n / 2;
            nR = n - nL - 1;

            left(P) = BuildBalanceTree(nL);
            right(P) = BuildBalanceTree(nR);
        }
        return P;
    }
}

/*PREDIKAT*/
/*function IsBalanceTree (P : BinTree) -> boolean
{ Menghasilkan true jika P seimbang, banyak node kiri ~= kanan }*/
boolean IsBalanceTree(bintree P){

}

/* function maxTree(P:bintree)->character
{mengembalikan huruf "maksimal" dari elemen P, A<B<C<..<Z }*/
infotype maxTree(bintree P){
    // kamus lokal
    infotype maxLeft, maxRight, currentMax;

    // algoritma
    if (IsEmptyTree(P)){
        return '#' ;
    }
    else{
        currentMax = info(P);
        maxLeft = maxTree(GetLeft(P));
        maxRight = maxTree(GetRight(P));

        if (maxLeft > currentMax){
            currentMax = maxLeft;
        }
        if (maxRight > currentMax){
            currentMax = maxRight;
        }
        return currentMax;
    }
}

/* function minTree(P:bintree)->character
{mengembalikan huruf "minimal" dari elemen P, A<B<C<..<Z }*/
infotype minTree(bintree P){
    // kamus lokal
    infotype MinLeft, MinRight, currentMin;

    // algoritma
    if (IsEmptyTree(P)){
        return '~'; 
    }
    else{
        currentMin = info(P);
        MinLeft = minTree(GetLeft(P));
        MinRight = minTree(GetRight(P));

        if (MinLeft < currentMin){
            currentMin = MinLeft;
        }
        if (MinRight < currentMin){
            currentMin = MinRight;
        }
        return currentMin;
    }
}

/*{ Operator KHUSUS Binary Search Tree, node kiri selalu lebih kecil daripada node kanan }

/*function BSearch (P : BinTree, X : infotype) → boolean
{ Mengirimkan true jika ada node dari pohon binary search P yang bernilai X }*/
boolean BSearch(bintree P, infotype X){
    // kamus lokal

    // algoritma

    if(IsEmptyTree(P)){
        return false;
    }
    else if(info(P) == X){
        return true;
    }
    else if(BSearch(left(P), X)){
        return true;
    }
    else{
        return BSearch(right(P), X);
    }
        
}

/*function InsSearch (P : BinTree, X : infotype) → BinTree
{ Menghasilkan sebuah pohon Binary Search Tree P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
bintree InsSearch(bintree P, infotype X){
    if (IsEmptyTree(P)){
        return AlokasiTree(X);
    }
    else if (X < info(P)){
        left(P) = InsSearch(GetLeft(P), X);
    }
    else if (X > info(P)){
        right(P) = InsSearch(GetRight(P), X);
    }
    return P;
}

/*procedure DelBtree (input/output P : BinTree, input X : infotype)
{ I.S. Pohon binary search P tidak kosong }
{ F.S. Nilai X yang dihapus pasti ada }
{ Sebuah node dg nilai X dihapus }*/
void DelBtree(bintree *P, infotype X){
    // kamus lokal
    bintree T;
    infotype Y;

    // algoritma
    if (!IsEmptyTree(*P))
{
    if (X < info(*P))
    {
        DelBtree(&left(*P), X);
    }
    else if (X > info(*P))
    {
        DelBtree(&right(*P), X);
    }
    else
    {
        if (IsDaun(*P))
        {
            DealokasiTree(P);
        }
        else if (IsUnerLeft(*P))
        {
            bintree T = *P;
            *P = GetLeft(*P);
            DealokasiTree(&T);
        }
        else if (IsUnerRight(*P))
        {
            bintree T = *P;
            *P = GetRight(*P);
            DealokasiTree(&T);
        }
        else
        {
            bintree successor = GetRight(*P);
            while (!IsEmptyTree(GetLeft(successor)))
            {
                successor = GetLeft(successor);
            }

            infotype Y = info(successor);
            info(*P) = Y;
            DelBtree(&right(*P), Y);
        }
    }
    }
}