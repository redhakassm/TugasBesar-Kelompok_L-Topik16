#include "../../Header/Destinasi.h"

//Redha Kaseem 
void createListChild(ListChild &L) {
    L.first = NULL;
}

//Muhammad Keiza Benjamin Andri Purnama
adrChild createElementChild(InfotypeChild x) {
    adrChild C = new NodeChild;
    C->info = x;
    C->next = NULL;
    return C;
}

//Redha Kaseem
void insertFirstChild(ListChild &L, adrChild C) {
    if (L.first == NULL) {
        L.first = C;
    } else {
        C->next = L.first;
        L.first = C;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void insertLastChild(ListChild &L, adrChild C) {
    if (L.first == NULL) {
        L.first = C;
    } else {
        adrChild Q = L.first;
        while (Q->next != NULL) {
            Q = Q->next;
        }
        Q->next = C;
    }
}

//Redha Kaseem
void insertAfterChild(ListChild &L, adrChild Prec, adrChild C) {
    if (Prec != NULL) {
        C->next = Prec->next;
        Prec->next = C;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void deleteFirstChild(ListChild &L, adrChild &C) {
    if (L.first != NULL) {
        C = L.first;
        L.first = L.first->next;
        C->next = NULL;
    } else {
        C = NULL;
    }
}

//Redha Kaseem
void deleteLastChild(ListChild &L, adrChild &C) {
    if (L.first == NULL) {
        C = NULL;
    } else if (L.first->next == NULL) {
        C = L.first;
        L.first = NULL;
    } else {
        adrChild Q = L.first;
        while (Q->next->next != NULL) {
            Q = Q->next;
        }
        C = Q->next;
        Q->next = NULL;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void deleteAfterChild(ListChild &L, adrChild Prec, adrChild &C) {
    if (Prec != NULL && Prec->next != NULL) {
        C = Prec->next;
        Prec->next = C->next;
        C->next = NULL;
    } else {
        C = NULL;
    }
}

//Redha Kaseem
adrChild searchChild(ListChild L, string id_destinasi) {
    adrChild C = L.first;
    while (C != NULL) {
        if (C->info.id_destinasi == id_destinasi) {
            return C;
        }
        C = C->next;
    }
    return NULL;
}

//Muhammad Keiza Benjamin Andri Purnama
void printListChild(ListChild L) {
    adrChild C = L.first;
    cout << "=== DAFTAR DESTINASI (CHILD) ===" << endl;
    while (C != NULL) {
        cout << "[" << C->info.id_destinasi << "] " << C->info.nama_destinasi
             << " | Lokasi: " << C->info.lokasi
             << " | Kategori: " << C->info.kategori_wisata << endl;
        C = C->next;
    }
    cout << "--------------------------------" << endl;
}
