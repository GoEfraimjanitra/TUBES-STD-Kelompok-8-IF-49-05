#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED
#include <iostream>
#include <string>

using namespace std;

typedef struct elmPelamar *adrPelamar;
typedef struct elmPekerjaan *adrPekerjaan;
typedef struct elmRelasi *adrRelasi;

struct infoPelamar {
    string nama;
    string pendidikan;
    string keahlian;
    int umur;
};

struct infoPekerjaan {
    string nama;
    string perusahaan;
    int gaji;
};

struct elmPelamar {
    infoPelamar info;
    adrPelamar next;
};
struct ListPelamar {
    adrPelamar first;
};

struct elmPekerjaan {
    infoPekerjaan info;
    adrPekerjaan next;
};

struct ListPekerjaan {
    adrPekerjaan first;
};

struct elmRelasi {
    adrPelamar pelamar;
    adrPekerjaan pekerjaan;
    string status;              // Diproses / Interview / Diterima / Ditolak
    adrRelasi next;
};

struct ListRelasi {
    adrRelasi first;
};

void createListPelamar(ListPelamar &L);
void createListPekerjaan(ListPekerjaan &L);
void createListRelasi(ListRelasi &L);
adrPelamar createElemenPelamar(string nama, string pendidikan, string keahlian,  int umur);
adrPekerjaan createElemenPekerjaan(string nama, string perusahaan, int gaji);
adrRelasi createElmRelasi(adrPelamar p, adrPekerjaan q, string status);
void addPelamar(ListPelamar &L, adrPelamar p);
void addPekerjaan(ListPekerjaan &L, adrPekerjaan p);
adrPelamar cariPelamar(ListPelamar L, string nama);
adrPekerjaan cariPekerjaan(ListPekerjaan L, string nama);
void addRelasi(ListRelasi &Lr, ListPelamar Lp, ListPekerjaan Lpk, string namaPelamar, string namaPekerjaan);
void deletePelamar(ListPelamar &L, string nama);
void printListPelamar(ListPelamar L);
void printListPekerjaan(ListPekerjaan L);
void printListRelasi(ListRelasi L);
void showLamaranPelamar(ListRelasi Lr, adrPelamar p);
void showLamaranPekerjaan(ListRelasi Lr, adrPekerjaan q);
bool adaLamaranPelamar(ListRelasi Lr, adrPelamar p);
void urutUmurPelamar(ListPelamar &L);

#endif // MLL_H_INCLUDED
