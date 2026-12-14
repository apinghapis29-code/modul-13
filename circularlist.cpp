#include "circularlist.h"

void createList(List& L) { L.First = Nil; }
address alokasi(const infotype& x) {
    address P = new ElmList;
    if (P) { P->info = x; P->next = Nil; }
    return P;
}
void dealokasi(address& P) { delete P; P = Nil; }
void insertFirst(List& L, address P) {
    if (!P) return;
    if (!L.First) { L.First = P; P->next = P; return; }
    address last = L.First;
    while (last->next != L.First) last = last->next;
    P->next = L.First; last->next = P; L.First = P;
}
void insertAfter(List& L, address Prec, address P) {
    if (!P || !Prec || !L.First) return;
    address Q = L.First;
    do { if (Q == Prec) break; Q = Q->next; } while (Q != L.First);
    if (Q != Prec) return;
    P->next = Prec->next; Prec->next = P;
}
void insertLast(List& L, address P) {
    if (!P) return;
    if (!L.First) { L.First = P; P->next = P; return; }
    address last = L.First;
    while (last->next != L.First) last = last->next;
    last->next = P; P->next = L.First;
}
void deleteFirst(List& L, address& P) {
    P = L.First; if (!P) return;
    if (P->next == P) L.First = Nil;
    else { address last = P; while (last->next != L.First) last = last->next; L.First = P->next; last->next = L.First; }
    P->next = Nil;
}
void deleteAfter(List& L, address Prec, address& P) {
    P = Nil; if (!L.First || !Prec) return;
    address Q = L.First;
    do { if (Q == Prec) break; Q = Q->next; } while (Q != L.First);
    if (Q != Prec || Prec->next == Prec) return;
    P = Prec->next; Prec->next = P->next;
    if (P == L.First) L.First = P->next;
    P->next = Nil;
}
void deleteLast(List& L, address& P) {
    P = Nil; if (!L.First) return;
    if (L.First->next == L.First) { P = L.First; L.First = Nil; P->next = Nil; return; }
    address prev = L.First;
    while (prev->next->next != L.First) prev = prev->next;
    P = prev->next; prev->next = L.First; P->next = Nil;
}
address findElm(const List& L, const infotype& x) {
    if (!L.First) return Nil;
    address P = L.First;
    do { if (P->info.nim == x.nim) return P; P = P->next; } while (P != L.First);
    return Nil;
}
void printInfo(const List& L) {
    if (!L.First) { cout << "Circular linked list kosong.\n"; return; }
    address P = L.First;
    do {
        cout << "Nama : " << P->info.nama << '\n'
             << "NIM  : " << P->info.nim << '\n'
             << "JK   : " << P->info.jenis_kelamin << '\n'
             << "IPK  : " << P->info.ipk << "\n\n";
        P = P->next;
    } while (P != L.First);
}
address createData(const string& nama, const string& nim, char jenis_kelamin, float ipk) {
    infotype x; x.nama = nama; x.nim = nim; x.jenis_kelamin = jenis_kelamin; x.ipk = ipk;
    return alokasi(x);
}
