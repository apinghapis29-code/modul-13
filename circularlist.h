#ifndef CIRCULARLIST_H_INCLUDED
#define CIRCULARLIST_H_INCLUDED

#include <string>
#include <iostream>
using namespace std;
#define Nil nullptr

struct mahasiswa {
    string nama;
    string nim;
    char jenis_kelamin;
    float ipk;
};
using infotype = mahasiswa;
struct ElmList;
using address = ElmList*;
struct ElmList { infotype info; address next; };
struct List { address First; };

void createList(List& L);
address alokasi(const infotype& x);
void dealokasi(address& P);
void insertFirst(List& L, address P);
void insertAfter(List& L, address Prec, address P);
void insertLast(List& L, address P);
void deleteFirst(List& L, address& P);
void deleteAfter(List& L, address Prec, address& P);
void deleteLast(List& L, address& P);
address findElm(const List& L, const infotype& x);
void printInfo(const List& L);
address createData(const string& nama, const string& nim, char jenis_kelamin, float ipk);

#endif
