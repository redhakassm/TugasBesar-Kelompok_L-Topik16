#ifndef PENYELENGGARA_H_INCLUDED
#define PENYELENGGARA_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

struct InfotypeParent {
    string id_penyelenggara;
    string nama;
    string alamat;
    string kontak;
};

typedef struct NodeParent* adrParent;
typedef struct NodeRelasi* adrRelasi;

struct NodeParent {
    InfotypeParent info;
    adrRelasi firstRelasi;
    adrParent next;
};

struct ListParent {
    adrParent first;
};

void createListParent(ListParent &L); //Redha Kaseem
adrParent createElementParent(InfotypeParent x); //Muhammad Keiza Benjamin Andri Purnama
void insertFirstParent(ListParent &L, adrParent P); //Redha Kaseem
void insertLastParent(ListParent &L, adrParent P); //Muhammad Keiza Benjamin Andri Purnama
void insertAfterParent(ListParent &L, adrParent Prec, adrParent P); //Redha Kaseem
void deleteFirstParent(ListParent &L, adrParent &P); //Muhammad Keiza Benjamin Andri Purnama
void deleteLastParent(ListParent &L, adrParent &P); //Redha Kaseem
void deleteAfterParent(ListParent &L, adrParent Prec, adrParent &P); //Muhammad Keiza Benjamin Andri Purnama
adrParent searchParent(ListParent L, string id_penyelenggara); //Redha Kaseem
void printListParent(ListParent L); //Muhammad Keiza Benjamin Andri Purnama

#endif // PENYELENGGARA_H_INCLUDED
