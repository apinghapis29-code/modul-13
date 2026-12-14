#include "multilist.h"

bool ListEmpty(const listinduk& L) { return L.first == Nil; }
bool ListEmptyAnak(const listanak& L) { return L.first == Nil; }
void CreateList(listinduk& L) { L.first = L.last = Nil; }
void CreateListAnak(listanak& L) { L.first = L.last = Nil; }

address alokasi(infotypeinduk X) {
    address P = new elemen_list_induk;
    if (P) { P->info = X; P->next = P->prev = Nil; CreateListAnak(P->lanak); }
    return P;
}
address_anak alokasiAnak(infotypeanak X) {
    address_anak P = new elemen_list_anak;
    if (P) { P->info = X; P->next = P->prev = Nil; }
    return P;
}
void dealokasi(address& P) { delete P; P = Nil; }
void dealokasiAnak(address_anak& P) { delete P; P = Nil; }

address findElm(const listinduk& L, infotypeinduk X) {
    for (address P = L.first; P != Nil; P = P->next) if (P->info == X) return P;
    return Nil;
}
address_anak findElm(const listanak& L, infotypeanak X) {
    for (address_anak P = L.first; P != Nil; P = P->next) if (P->info == X) return P;
    return Nil;
}
bool fFindElm(const listinduk& L, address P) {
    for (address Q = L.first; Q != Nil; Q = Q->next) if (Q == P) return true;
    return false;
}
bool fFindElmanak(const listanak& L, address_anak P) {
    for (address_anak Q = L.first; Q != Nil; Q = Q->next) if (Q == P) return true;
    return false;
}
address findBefore(const listinduk& L, address P) { return (P == Nil || P == L.first) ? Nil : P->prev; }
address_anak findBeforeAnak(const listanak& L, address_anak P) { return (P == Nil || P == L.first) ? Nil : P->prev; }

void insertFirst(listinduk& L, address P) {
    if (!P) return;
    P->prev = Nil; P->next = L.first;
    if (L.first) L.first->prev = P; else L.last = P;
    L.first = P;
}
void insertAfter(listinduk& L, address P, address Prec) {
    if (!P || !Prec || !fFindElm(L, Prec)) return;
    P->prev = Prec; P->next = Prec->next;
    if (Prec->next) Prec->next->prev = P; else L.last = P;
    Prec->next = P;
}
void insertLast(listinduk& L, address P) {
    if (!P) return;
    P->next = Nil; P->prev = L.last;
    if (L.last) L.last->next = P; else L.first = P;
    L.last = P;
}
void insertFirstAnak(listanak& L, address_anak P) {
    if (!P) return;
    P->prev = Nil; P->next = L.first;
    if (L.first) L.first->prev = P; else L.last = P;
    L.first = P;
}
void insertAfterAnak(listanak& L, address_anak P, address_anak Prec) {
    if (!P || !Prec || !fFindElmanak(L, Prec)) return;
    P->prev = Prec; P->next = Prec->next;
    if (Prec->next) Prec->next->prev = P; else L.last = P;
    Prec->next = P;
}
void insertLastAnak(listanak& L, address_anak P) {
    if (!P) return;
    P->next = Nil; P->prev = L.last;
    if (L.last) L.last->next = P; else L.first = P;
    L.last = P;
}

void delFirstAnak(listanak& L, address_anak& P) {
    P = L.first; if (!P) return;
    L.first = P->next;
    if (L.first) L.first->prev = Nil; else L.last = Nil;
    P->next = P->prev = Nil;
}
void delLastAnak(listanak& L, address_anak& P) {
    P = L.last; if (!P) return;
    L.last = P->prev;
    if (L.last) L.last->next = Nil; else L.first = Nil;
    P->next = P->prev = Nil;
}
void delAfterAnak(listanak& L, address_anak& P, address_anak Prec) {
    P = Nil; if (!Prec || !fFindElmanak(L, Prec) || !Prec->next) return;
    P = Prec->next; Prec->next = P->next;
    if (P->next) P->next->prev = Prec; else L.last = Prec;
    P->next = P->prev = Nil;
}
void delPAnak(listanak& L, infotypeanak X) {
    address_anak P = findElm(L, X), temp = Nil; if (!P) return;
    if (P == L.first) delFirstAnak(L, temp);
    else if (P == L.last) delLastAnak(L, temp);
    else delAfterAnak(L, temp, P->prev);
    dealokasiAnak(temp);
}
void delFirst(listinduk& L, address& P) {
    P = L.first; if (!P) return;
    L.first = P->next;
    if (L.first) L.first->prev = Nil; else L.last = Nil;
    P->next = P->prev = Nil;
}
void delLast(listinduk& L, address& P) {
    P = L.last; if (!P) return;
    L.last = P->prev;
    if (L.last) L.last->next = Nil; else L.first = Nil;
    P->next = P->prev = Nil;
}
void delAfter(listinduk& L, address& P, address Prec) {
    P = Nil; if (!Prec || !fFindElm(L, Prec) || !Prec->next) return;
    P = Prec->next; Prec->next = P->next;
    if (P->next) P->next->prev = Prec; else L.last = Prec;
    P->next = P->prev = Nil;
}
void delP(listinduk& L, infotypeinduk X) {
    address P = findElm(L, X), temp = Nil; if (!P) return;
    if (P == L.first) delFirst(L, temp);
    else if (P == L.last) delLast(L, temp);
    else delAfter(L, temp, P->prev);
    while (!ListEmptyAnak(temp->lanak)) { address_anak A; delFirstAnak(temp->lanak, A); dealokasiAnak(A); }
    dealokasi(temp);
}
void printInfoAnak(const listanak& Lanak) {
    for (address_anak P = Lanak.first; P; P = P->next) cout << P->info << (P->next ? " <-> " : "");
    if (ListEmptyAnak(Lanak)) cout << "(tidak ada anak)";
}
void printInfo(const listinduk& L) {
    if (ListEmpty(L)) { cout << "List induk kosong.\n"; return; }
    for (address P = L.first; P; P = P->next) {
        cout << "Induk " << P->info << " : "; printInfoAnak(P->lanak); cout << '\n';
    }
}
int nbList(const listinduk& L) { int n = 0; for (address P=L.first; P; P=P->next) ++n; return n; }
int nbListAnak(const listanak& L) { int n = 0; for (address_anak P=L.first; P; P=P->next) ++n; return n; }
void delAll(listinduk& L) {
    while (!ListEmpty(L)) { address P; delFirst(L, P); while (!ListEmptyAnak(P->lanak)) { address_anak A; delFirstAnak(P->lanak, A); dealokasiAnak(A); } dealokasi(P); }
}
