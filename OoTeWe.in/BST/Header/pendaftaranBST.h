#ifndef PENDAFTARANBST_H_INCLUDED
#define PENDAFTARANBST_H_INCLUDED

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct InfotypeBST {
    int jumlah_peserta; // Key BST
    string nama_peserta;
    string id_penyelenggara;
    string id_destinasi;
    string id_paket;
    long long total_biaya;
    string status_pembayaran;
};

typedef struct NodeBST* adrBST;

struct NodeBST {
    InfotypeBST info;
    adrBST left;
    adrBST right;
};

void createTree(adrBST &root); //Redha Kaseem
adrBST createElementBST(InfotypeBST x); //Muhammad Keiza Benjamin Andri Purnama
void insertBST(adrBST &root, adrBST P); //Redha Kaseem
adrBST searchBST(adrBST root, int jumlah_peserta); //Muhammad Keiza Benjamin Andri Purnama
adrBST findMinBST(adrBST root); //Redha Kaseem
adrBST findMaxBST(adrBST root); //Muhammad Keiza Benjamin Andri Purnama
void deleteBST(adrBST &root, int jumlah_peserta); //Redha Kaseem
void inOrder(adrBST root); //Muhammad Keiza Benjamin Andri Purnama
void preOrder(adrBST root); //Redha Kaseem
void postOrder(adrBST root); //Muhammad Keiza Benjamin Andri Purnama
int countNodes(adrBST root); //Redha Kaseem
int getTreeHeight(adrBST root); //Muhammad Keiza Benjamin Andri Purnama

#endif // PENDAFTARANBST_H_INCLUDED
