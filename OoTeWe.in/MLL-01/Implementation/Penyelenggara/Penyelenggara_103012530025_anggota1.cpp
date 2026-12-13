#include "../../Header/Penyelenggara.h"

//Redha Kaseem
void createListParent(ListParent &L) {
    L.first = NULL;
}

//Muhammad Keiza Benjamin Andri Purnama
adrParent createElementParent(InfotypeParent x) {
    adrParent P = new NodeParent;
    P -> info = x;
    P -> firstRelasi = NULL;
    P -> next = NULL;
    return P;
}

//Redha Kaseem
void insertFirstParent(ListParent &L, adrParent P) {
    if (L.first == NULL) {
        L.first = P;
    } else {
        P -> next = L.first;
        L.first = P;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void insertLastParent(ListParent &L, adrParent P) {
    if (L.first == NULL) {
        L.first = P;
    } else {
        adrParent Q = L.first;
        while (Q -> next != NULL) {
            Q = Q -> next;
        }
        Q -> next = P;
    }
}

//Redha Kaseem
void insertAfterParent(ListParent &L, adrParent Prec, adrParent P) {
    if (Prec != NULL) {
        P -> next = Prec -> next;
        Prec -> next = P;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void deleteFirstParent(ListParent &L, adrParent &P) {
    if (L.first != NULL) {
        P = L.first;
        L.first = L.first -> next;
        P -> next = NULL;
    } else {
        P = NULL;
    }
}

//Redha Kaseem
void deleteLastParent(ListParent &L, adrParent &P) {
    if (L.first == NULL) {
        P = NULL;
    } else if (L.first -> next == NULL) {
        P = L.first;
        L.first = NULL;
    } else {
        adrParent Q = L.first;
        while (Q -> next -> next != NULL) {
            Q = Q -> next;
        }
        P = Q -> next;
        Q -> next = NULL;
    }
}

//Muhammad Keiza Benjamin Andri Purnama
void deleteAfterParent(ListParent &L, adrParent Prec, adrParent &P) {
    if (Prec != NULL && Prec -> next != NULL) {
        P = Prec -> next;
        Prec -> next = P->next;
        P -> next = NULL;
    } else {
        P = NULL;
    }
}

//Redha Kaseem
adrParent searchParent(ListParent L, string id_penyelenggara) {
    adrParent P = L.first;
    while (P != NULL) {
        if (P -> info.id_penyelenggara == id_penyelenggara) {
            return P;
        }
        P = P -> next;
    }
    return NULL;
}

//Muhammad Keiza Benjamin Andri Purnama
void printListParent(ListParent L) {
    adrParent P = L.first;
    cout << "=== DAFTAR PENYELENGGARA (PARENT) ===" << endl;
    while (P != NULL) {
        cout << "[" << P->info.id_penyelenggara << "] " << P -> info.nama
             << " | Alamat: " << P -> info.alamat
             << " | Kontak: " << P -> info.kontak << endl;
        P = P -> next;
    }
    cout << "------------------------------------" << endl;
}
