#include "BST.h"

void insertBSTPelamar(adrNodePelamar &root, adrPelamar p){
    if (root == nullptr) {
        root = new nodePelamar;
        root->data = p;
        root->left = nullptr;
        root->right = nullptr;
    } else if (p->info.nama < root->data->info.nama || p->info.umur < root->data->info.umur) {
        insertBSTPelamar(root->left, p);
    } else if (p->info.nama > root->data->info.nama || p->info.umur > root->data->info.umur) {
        insertBSTPelamar(root->right, p);
    }
}

adrPelamar findBSTPelamar(adrNodePelamar root, string nama){
    adrPelamar hasil = nullptr;
    if (root != nullptr) {
        if (nama < root->data->info.nama) {
            hasil = findBSTPelamar(root->left, nama);
        } else if (nama > root->data->info.nama) {
            hasil = findBSTPelamar(root->right, nama);
        } else {
            hasil = root->data;
        }
    }
    return hasil;
}

adrPelamar findBSTUmurPelamar(adrNodePelamar root, int umur){
    adrPelamar hasil = nullptr;
    if (root != nullptr) {
        if (umur < root->data->info.umur) {
            hasil = findBSTUmurPelamar(root->left, umur);
        } else if (umur > root->data->info.umur) {
            hasil = findBSTUmurPelamar(root->right, umur);
        } else {
            hasil = root->data;
        }
    }
    return hasil;
}

adrNodePelamar minBSTPelamar(adrNodePelamar root){
    adrNodePelamar m = root;
    if (m != nullptr) {
        while (m->left != nullptr) {
            m = m->left;
        }
    }
    return m;
}

adrNodePelamar deleteBSTPelamar(adrNodePelamar root, string nama){
    adrNodePelamar temp;
    if (root != nullptr) {
        if (nama < root->data->info.nama) {
            root->left = deleteBSTPelamar(root->left, nama);
        } else if (nama > root->data->info.nama) {
            root->right = deleteBSTPelamar(root->right, nama);
        } else {
            if (root->left == nullptr && root->right == nullptr) {
                delete root;
                root = nullptr;
            } else if (root->right == nullptr) {
                temp = root;
                root = root->left;
                delete temp;
            } else if (root->left == nullptr) {
                temp = root;
                root = root->right;
                delete temp;
            } else {
                temp = minBSTPelamar(root->right);
                root->data = temp->data;
                root->right = deleteBSTPelamar(root->right, temp->data->info.nama);
            }
        }
    }
    return root;
}

void inorderBSTPelamar(adrNodePelamar root){
    if (root != nullptr) {
        inorderBSTPelamar(root->left);
        cout << root->data->info.nama << " | " << root->data->info.pendidikan << " | " << root->data->info.keahlian << " | " << root->data->info.umur << endl;
        inorderBSTPelamar(root->right);
    } else {
        cout << "List kosong.\n";
    }
}

void insertBSTPekerjaan(adrNodePekerjaan &root, adrPekerjaan q){
    if (root == nullptr) {
        root = new nodePekerjaan;
        root->data = q;
        root->left = nullptr;
        root->right = nullptr;
    } else if (q->info.nama < root->data->info.nama) {
        insertBSTPekerjaan(root->left, q);
    } else if (q->info.nama > root->data->info.nama) {
        insertBSTPekerjaan(root->right, q);
    }
}

adrPekerjaan findBSTPekerjaan(adrNodePekerjaan root, string nama){
    adrPekerjaan hasil = nullptr;
    if (root != nullptr) {
        if (nama < root->data->info.nama) {
            hasil = findBSTPekerjaan(root->left, nama);
        } else if (nama > root->data->info.nama) {
            hasil = findBSTPekerjaan(root->right, nama);
        } else {
            hasil = root->data;
        }
    }
    return hasil;
}

adrNodePekerjaan minBSTPekerjaan(adrNodePekerjaan root){
    adrNodePekerjaan p = root;
    if (p != nullptr) {
        while (p->left != nullptr) {
            p = p->left;
        }
    }
    return p;
}

adrNodePekerjaan deleteBSTPekerjaan(adrNodePekerjaan root, string nama){
    adrNodePekerjaan temp;
    if (root != nullptr) {
        if (nama < root->data->info.nama) {
            root->left = deleteBSTPekerjaan(root->left, nama);
        } else if (nama > root->data->info.nama) {
            root->right = deleteBSTPekerjaan(root->right, nama);
        } else {
            if (root->left == nullptr && root->right == nullptr) {
                delete root;
                root = nullptr;
            } else if (root->right == nullptr) {
                temp = root;
                root = root->left;
                delete temp;
            } else if (root->left == nullptr) {
                temp = root;
                root = root->right;
                delete temp;
            } else {
                temp = minBSTPekerjaan(root->right);
                root->data = temp->data;
                root->right = deleteBSTPekerjaan(root->right, temp->data->info.nama);
            }
        }
    }
    return root;
}

void inorderBSTPekerjaan(adrNodePekerjaan root){
    if (root != nullptr) {
        inorderBSTPekerjaan(root->left);
        cout << root->data->info.nama << " | " << root->data->info.perusahaan
             << " | " << root->data->info.gaji << endl;
        inorderBSTPekerjaan(root->right);
    } else {
        cout << "List kosong.\n";
    }
}
