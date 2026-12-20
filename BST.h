#ifndef BST_H_INCLUDED
#define BST_H_INCLUDED
#include <iostream>
#include <string>
#include "MLL.h"

using namespace std;

typedef struct nodePelamar *adrNodePelamar;
typedef struct nodePekerjaan *adrNodePekerjaan;

struct nodePelamar {
    adrPelamar data;
    adrNodePelamar left;
    adrNodePelamar right;
};

struct nodePekerjaan {
    adrPekerjaan data;
    adrNodePekerjaan left;
    adrNodePekerjaan right;
};

void insertBSTPelamar(adrNodePelamar &root, adrPelamar p);
adrPelamar findBSTPelamar(adrNodePelamar root, string nama);
adrNodePelamar minBSTPelamar(adrNodePelamar root);
adrNodePelamar deleteBSTPelamar(adrNodePelamar root, string nama);
void inorderBSTPelamar(adrNodePelamar root);
void insertBSTPekerjaan(adrNodePekerjaan &root, adrPekerjaan q);
adrPekerjaan findBSTPekerjaan(adrNodePekerjaan root, string nama);
adrNodePekerjaan minBSTPekerjaan(adrNodePekerjaan root);
adrNodePekerjaan deleteBSTPekerjaan(adrNodePekerjaan root, string nama);
void inorderBSTPekerjaan(adrNodePekerjaan root);
bool lebihKecilPelamar(adrPelamar a, adrPelamar b);
void insertBSTUmurPelamar(adrNodePelamar &root, adrPelamar p);
adrNodePelamar deleteBSTUmurPelamar(adrNodePelamar root, adrPelamar p);

#endif // BST_H_INCLUDED
