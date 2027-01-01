#include "BST.h"

void insertBSTPelamar(adrNodePelamar &root, adrPelamar p){
// IS : BST nama dengan root mungkin kosong dan alamat pelamar p telah tersedia.
// FS : Pelamar p masuk ke BST sesuai urutan nama. Nama yang sama tidak dimasukkan.
    if (root == nullptr) {
        root = new nodePelamar;
        root->data = p;
        root->left = nullptr;
        root->right = nullptr;
    } else if (p->info.nama < root->data->info.nama) {
        insertBSTPelamar(root->left, p);
    } else if (p->info.nama > root->data->info.nama) {
        insertBSTPelamar(root->right, p);
    }
}

adrPelamar findBSTPelamar(adrNodePelamar root, string nama){
// IS : BST nama mungkin kosong dan nama yang dicari telah diketahui.
// FS : Mengembalikan alamat pelamar yang namanya sesuai, atau nullptr jika tidak ditemukan.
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
// IS : BST umur mungkin kosong dan umur yang dicari telah diketahui.
// FS : Mengembalikan alamat satu pelamar dengan umur tersebut, atau nullptr jika tidak ditemukan.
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
// IS : BST pelamar dengan root mungkin kosong.
// FS : Mengembalikan node paling kiri (terkecil), atau nullptr jika BST kosong.
    adrNodePelamar m = root;
    if (m != nullptr) {
        while (m->left != nullptr) {
            m = m->left;
        }
    }
    return m;
}

adrNodePelamar deleteBSTPelamar(adrNodePelamar root, string nama){
// IS : BST nama mungkin kosong dan nama yang akan dihapus telah diketahui.
// FS : Node dengan nama tersebut terhapus dan mengembalikan root BST yang baru. Jika tidak ada, BST tetap.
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
// IS : BST pelamar dengan root mungkin kosong.
// FS : Data pelamar ditampilkan secara inorder sesuai urutan BST.
    cout.setf(ios::left);
    if (root != nullptr) {
        inorderBSTPelamar(root->left);
        cout.width(15);
        cout << root->data->info.nama << " | ";
        cout.width(12);
        cout << root->data->info.pendidikan << " | ";
        cout.width(12);
        cout << root->data->info.keahlian << " | ";
        cout.width(2);
        cout << root->data->info.umur << "     | "<< endl;
        inorderBSTPelamar(root->right);
    }
}

void insertBSTPekerjaan(adrNodePekerjaan &root, adrPekerjaan q){
// IS : BST pekerjaan mungkin kosong dan alamat pekerjaan q telah tersedia.
// FS : Pekerjaan q masuk ke BST sesuai urutan nama. Nama yang sama tidak dimasukkan.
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
// IS : BST pekerjaan mungkin kosong dan nama yang dicari telah diketahui.
// FS : Mengembalikan alamat pekerjaan yang namanya sesuai, atau nullptr jika tidak ditemukan.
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
// IS : BST pekerjaan dengan root mungkin kosong.
// FS : Mengembalikan node paling kiri (terkecil), atau nullptr jika BST kosong.
    adrNodePekerjaan p = root;
    if (p != nullptr) {
        while (p->left != nullptr) {
            p = p->left;
        }
    }
    return p;
}

adrNodePekerjaan deleteBSTPekerjaan(adrNodePekerjaan root, string nama){
// IS : BST pekerjaan mungkin kosong dan nama yang akan dihapus telah diketahui.
// FS : Node dengan nama tersebut terhapus dan mengembalikan root BST yang baru. Jika tidak ada, BST tetap.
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
// IS : BST pekerjaan dengan root mungkin kosong.
// FS : Data pekerjaan ditampilkan terurut berdasarkan nama.
    cout.setf(ios::left);
    if (root != nullptr) {
        inorderBSTPekerjaan(root->left);
        cout.width(15);
        cout << root->data->info.nama << " | ";
        cout.width(12);
        cout << root->data->info.perusahaan << " | ";
        cout.width(12);
        cout << root->data->info.gaji << " | " << endl;
        inorderBSTPekerjaan(root->right);
    }
}

bool lebihKecilPelamar(adrPelamar a, adrPelamar b){
// IS : Alamat dua pelamar a dan b telah tersedia.
// FS : Mengembalikan true jika a lebih kecil dari b berdasarkan umur, atau nama jika umurnya sama.
    bool hasil;
    if (a->info.umur != b->info.umur) {
        hasil = a->info.umur < b->info.umur;
    } else {
        hasil = a->info.nama < b->info.nama;
    }
    return hasil;
}

void insertBSTUmurPelamar(adrNodePelamar &root, adrPelamar p){
// IS : BST umur mungkin kosong dan alamat pelamar p telah tersedia.
// FS : Pelamar p masuk ke BST umur sesuai urutan umur lalu nama.
    if (root == nullptr) {
        root = new nodePelamar;
        root->data = p;
        root->left = nullptr;
        root->right = nullptr;
    } else if (lebihKecilPelamar(p, root->data)) {
        insertBSTUmurPelamar(root->left, p);
    } else if (lebihKecilPelamar(root->data, p)) {
        insertBSTUmurPelamar(root->right, p);
    }
}

adrNodePelamar deleteBSTUmurPelamar(adrNodePelamar root, adrPelamar p){
// IS : BST umur mungkin kosong dan alamat pelamar p yang akan dihapus telah diketahui.
// FS : Node pelamar p terhapus dan mengembalikan root BST yang baru. Jika tidak ada, BST tetap.
    adrNodePelamar temp;
    if (root != nullptr) {
        if (lebihKecilPelamar(p, root->data)) {
            root->left = deleteBSTUmurPelamar(root->left, p);
        } else if (lebihKecilPelamar(root->data, p)) {
            root->right = deleteBSTUmurPelamar(root->right, p);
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
                root->right = deleteBSTUmurPelamar(root->right, temp->data);
            }
        }
    }
    return root;
}
