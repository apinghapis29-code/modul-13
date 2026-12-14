#ifndef MULTILIST_H_INCLUDED
#define MULTILIST_H_INCLUDED

#include <iostream>
using namespace std;

#define Nil nullptr
using infotypeanak = int;
using infotypeinduk = int;

struct elemen_list_anak;
struct elemen_list_induk;
using address_anak = elemen_list_anak*;
using address = elemen_list_induk*;

struct listanak {
    address_anak first;
    address_anak last;
};

struct elemen_list_anak {
    infotypeanak info;
    address_anak next;
    address_anak prev;
};

struct elemen_list_induk {
    infotypeinduk info;
    listanak lanak;
    address next;
    address prev;
};

struct listinduk {
    address first;
    address last;
};

bool ListEmpty(const listinduk& L);
bool ListEmptyAnak(const listanak& L);
void CreateList(listinduk& L);
void CreateListAnak(listanak& L);
address alokasi(infotypeinduk X);
address_anak alokasiAnak(infotypeanak X);
void dealokasi(address& P);
void dealokasiAnak(address_anak& P);
address findElm(const listinduk& L, infotypeinduk X);
address_anak findElm(const listanak& L, infotypeanak X);
bool fFindElm(const listinduk& L, address P);
bool fFindElmanak(const listanak& L, address_anak P);
address findBefore(const listinduk& L, address P);
address_anak findBeforeAnak(const listanak& L, address_anak P);
void insertFirst(listinduk& L, address P);
void insertAfter(listinduk& L, address P, address Prec);
void insertLast(listinduk& L, address P);
void insertFirstAnak(listanak& L, address_anak P);
void insertAfterAnak(listanak& L, address_anak P, address_anak Prec);
void insertLastAnak(listanak& L, address_anak P);
void delFirst(listinduk& L, address& P);
void delLast(listinduk& L, address& P);
void delAfter(listinduk& L, address& P, address Prec);
void delP(listinduk& L, infotypeinduk X);
void delFirstAnak(listanak& L, address_anak& P);
void delLastAnak(listanak& L, address_anak& P);
void delAfterAnak(listanak& L, address_anak& P, address_anak Prec);
void delPAnak(listanak& L, infotypeanak X);
void printInfo(const listinduk& L);
void printInfoAnak(const listanak& L);
int nbList(const listinduk& L);
int nbListAnak(const listanak& L);
void delAll(listinduk& L);

#endif
