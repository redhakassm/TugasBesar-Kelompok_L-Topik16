#ifndef DESTINASI_H_INCLUDED
#define DESTINASI_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

struct InfotypeChild {
    string id_destinasi;
    string nama_destinasi;
    string lokasi;
    string kategori_wisata;
};

typedef struct NodeChild* adrChild;

struct NodeChild {
    InfotypeChild info;
    adrChild next;
};

struct ListChild {
    adrChild first;
};

void createListChild(ListChild &L); //Redha Kaseem
adrChild createElementChild(InfotypeChild x); //Muhammad Keiza Benjamin Andri Purnama
void insertFirstChild(ListChild &L, adrChild C); //Redha Kaseem
void insertLastChild(ListChild &L, adrChild C); //Muhammad Keiza Benjamin Andri Purnama
void insertAfterChild(ListChild &L, adrChild Prec, adrChild C); //Redha Kaseem
void deleteFirstChild(ListChild &L, adrChild &C); //Muhammad Keiza Benjamin Andri Purnama
void deleteLastChild(ListChild &L, adrChild &C); //Redha Kaseem
void deleteAfterChild(ListChild &L, adrChild Prec, adrChild &C); //Muhammad Keiza Benjamin Andri Purnama
adrChild searchChild(ListChild L, string id_destinasi); //Redha Kaseem
void printListChild(ListChild L); //Muhammad Keiza Benjamin Andri Purnama

#endif // DESTINASI_H_INCLUDED
