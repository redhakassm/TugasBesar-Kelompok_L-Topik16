#ifndef PAKET_H_INCLUDED
#define PAKET_H_INCLUDED
#include "penyelenggara.h"
#include "destinasi.h"

struct InfotypeRelasi {
    string id_paket;
    string nama_paket;
    string tanggal_keberangkatan;
    long long biaya_perjalanan;
    int kuota;
    string status_paket;
};

struct NodeRelasi {
    InfotypeRelasi info;
    adrChild child;
    adrRelasi next;
};

void createListRelasi(adrParent P); //Redha Kaseem
adrRelasi createElementRelasi(InfotypeRelasi x, adrChild C); //Muhammad Keiza Benjamin Andri Purnama
void insertFirstRelasi(adrParent P, adrRelasi R); //Redha Kaseem
void insertLastRelasi(adrParent P, adrRelasi R); //Muhammad Keiza Benjamin Andri Purnama
void insertAfterRelasi(adrParent P, adrRelasi Prec, adrRelasi R); //Redha Kaseem
void deleteFirstRelasi(adrParent P, adrRelasi &R); //Muhammad Keiza Benjamin Andri Purnama
void deleteLastRelasi(adrParent P, adrRelasi &R); //Redha Kaseem
void deleteAfterRelasi(adrParent P, adrRelasi Prec, adrRelasi &R);//Muhammad Keiza Benjamin Andri Purnama
adrRelasi searchRelasi(ListParent L, string id_paket, adrParent &parentOut); //Redha Kaseem
void printListRelasiAll(ListParent L);//Muhammad Keiza Benjamin Andri Purnama

#endif // PAKET_H_INCLUDED
