#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include "../../MLL-01/Header/Penyelenggara.h"
#include "../../MLL-01/Header/Destinasi.h"
#include "../../MLL-01/Header/Paket.h"
#include "../../BST/Header/pendaftaranBST.h"

bool mendaftarOpenTrip(ListParent LP, adrBST &rootBST, string idPenyelenggara, string idPaket, string namaPeserta, int jmlPeserta); //Redha Kaseem
void hitungPendapatanPenyelenggara(adrBST root, adrParent P, long long &total); //Muhammad Keiza Benjamin Andri Purnama
void tampilkanPenyelenggaraPendapatanTertinggi(ListParent LP, adrBST rootBST); //Redha Kaseem
void hitungTotalTransaksi(adrBST root, long long &total); //Muhammad Keiza Benjamin Andri Purnama
void tampilkanTotalPendapatanAplikasi(adrBST rootBST); //Redha Kaseem

#endif // KHUSUS_H_INCLUDED
