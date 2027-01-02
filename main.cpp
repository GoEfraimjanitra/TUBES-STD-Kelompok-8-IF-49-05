//=================================================================
// DESKRIPSI
// Program ini merupakan aplikasi Job Portal and Applicant
// Management System. Program digunakan untuk mengelola data
// pelamar, lowongan pekerjaan, dan lamaran, meliputi proses
// penambahan, penampilan, pencarian, pengubahan, penghapusan,
// serta statistik. Program menggunakan Multi Linked List 02
// dan Binary Search Tree (BST).
//=================================================================
#include <iostream>
#include "MLL.h"
#include "BST.h"

using namespace std;

int main(){
// IS : Program dijalankan, list dan BST belum terbentuk.
// FS : List dan BST terbentuk berisi data dummy, pengguna dapat memilih menu View, Tambah, Searching + Update, Delete, dan Statistik sampai memilih Exit.
    ListPelamar Lp;
    ListPekerjaan Lpk;
    ListRelasi Lr;
    adrNodePelamar rootP = nullptr;
    adrNodePekerjaan rootK = nullptr;
    adrNodePelamar rootU = nullptr;
    int opsi = 0;
    int subOpsi, gaji, umur;
    int n, i;
    adrPelamar p;
    adrPekerjaan q;
    adrRelasi r;
    string namaPelamar, namaPekerjaan, pendidikan, keahlian, perusahaan;

    createListPelamar(Lp);
    createListPekerjaan(Lpk);
    createListRelasi(Lr);

    p = createElemenPelamar("Dimas", "S2", "Data", 27);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);
    p = createElemenPelamar("Budi", "S1", "Design", 24);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);
    p = createElemenPelamar("Eka", "S1", "Testing", 23);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);
    p = createElemenPelamar("Andi", "S1", "C++", 22);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);
    p = createElemenPelamar("Citra", "SMA", "Web", 22);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);
    p = createElemenPelamar("Fajar", "S1", "Java", 25);
    addPelamar(Lp, p);
    insertBSTPelamar(rootP, p);
    insertBSTUmurPelamar(rootU, p);

    q = createElemenPekerjaan("Programmer", "Tokopedia", 9000000);
    addPekerjaan(Lpk, q);
    insertBSTPekerjaan(rootK, q);
    q = createElemenPekerjaan("Designer", "Gojek", 7000000);
    addPekerjaan(Lpk, q);
    insertBSTPekerjaan(rootK, q);
    q = createElemenPekerjaan("Tester", "Traveloka", 6500000);
    addPekerjaan(Lpk, q);
    insertBSTPekerjaan(rootK, q);
    q = createElemenPekerjaan("DataAnalyst", "Telkom", 8500000);
    addPekerjaan(Lpk, q);
    insertBSTPekerjaan(rootK, q);

    adrRelasi akhir = nullptr;
    r = createElmRelasi(cariPelamar(Lp, "Andi"), cariPekerjaan(Lpk, "Programmer"), "Diterima");
    Lr.first = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Citra"), cariPekerjaan(Lpk, "Programmer"), "Interview");
    akhir->next = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Dimas"), cariPekerjaan(Lpk, "Programmer"), "Diproses");
    akhir->next = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Dimas"), cariPekerjaan(Lpk, "DataAnalyst"), "Interview");
    akhir->next = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Budi"), cariPekerjaan(Lpk, "Designer"), "Diterima");
    akhir->next = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Eka"), cariPekerjaan(Lpk, "DataAnalyst"), "Ditolak");
    akhir->next = r;
    akhir = r;
    r = createElmRelasi(cariPelamar(Lp, "Citra"), cariPekerjaan(Lpk, "Designer"), "Diproses");
    akhir->next = r;
    akhir = r;

    while (opsi != 6) {
        cout << " ------------------------------------------------\n";
        cout << "|     Job Portal & Applicant Management System   |\n";
        cout << "|            Perusahaan Gagak Berdansa           |\n";
        cout << " ------------------------------------------------\n";
        cout << "|                                                |\n";
        cout << "|  1. Menu View                                  |\n";
        cout << "|  2. Menu tambah data & relasi                  |\n";
        cout << "|  3. Menu Searching + Update                    |\n";
        cout << "|  4. Menu Delete                                |\n";
        cout << "|  5. Menu Statistik                             |\n";
        cout << "|  6. Exit                                       |\n";
        cout << " ------------------------------------------------\n";
        cout << "Pilihan : ";
        cin >> opsi;

        while (opsi < 1 || opsi > 6) {
            cout << "Pilihan tidak tersedia, coba ulang\n";
            cout << "Pilihan : ";
            cin >> opsi;
            cout << endl;
        }
        cout << endl;

        if (opsi == 1) {
            cout << " ------------------------------------------------\n";
            cout << "|  1. View pelamar (urutan input)                |\n";
            cout << "|  2. View pelamar (terurut nama, BST)           |\n";
            cout << "|  3. View pekerjaan (urutan input)              |\n";
            cout << "|  4. View pekerjaan (terurut nama, BST)         |\n";
            cout << "|  5. View relasi                                |\n";
            cout << "|  6. View pelamar (urutan umur, lalu nama)      |\n";
            cout << " ------------------------------------------------\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi < 1 || subOpsi > 6) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }
            if (subOpsi == 1) {
                printListPelamar(Lp);
            } else if (subOpsi == 2) {
                if (rootP == nullptr) {
                    cout << "List kosong.\n";
                } else {
                    cout.setf(ios::left);
                     cout << "-------------------------------------------------------\n";
                    cout.width(15);
                    cout << "Nama" << " | ";
                    cout.width(12);
                    cout << "Pendidikan" << " | ";
                    cout.width(12);
                    cout << "Keahlian" << " | ";
                    cout.width(6);
                    cout << "Umur" << " | \n";
                    cout << "-------------------------------------------------------\n";
                    inorderBSTPelamar(rootP);
                     cout << "-------------------------------------------------------\n";
                }
                cout << endl;
            } else if (subOpsi == 3) {
                printListPekerjaan(Lpk);
            } else if (subOpsi == 4) {
                if (rootK == nullptr) {
                    cout << "List kosong.\n";
                } else {
                    cout.setf(ios::left);
                    cout << "----------------------------------------------\n";
                    cout.width(15);
                    cout << "Nama" << " | ";
                    cout.width(12);
                    cout << "Perusahaan" << " | ";
                    cout.width(12);
                    cout << "Gaji" << " | \n";
                    cout << "----------------------------------------------\n";
                    inorderBSTPekerjaan(rootK);
                    cout << "----------------------------------------------\n";
                }
                cout << endl;
            } else if (subOpsi == 5) {
                printListRelasi(Lr);
            } else if (subOpsi == 6) {
                if (rootU == nullptr) {
                    cout << "List kosong.\n";
                } else {
                    cout.setf(ios::left);
                    cout << "-------------------------------------------------------\n";
                    cout.width(15);
                    cout << "Nama" << " | ";
                    cout.width(12);
                    cout << "Pendidikan" << " | ";
                    cout.width(12);
                    cout << "keahlian" << " | ";
                    cout.width(2);
                    cout << "umur  " << " | \n";
                    cout << "-------------------------------------------------------\n";
                    inorderBSTPelamar(rootU);
                    cout << "-------------------------------------------------------\n";
                }
                cout << endl;
            }

        } else if (opsi == 2) {
            cout << " ------------------------------------------------\n";
            cout << "|  1. Tambah pelamar                             |\n";
            cout << "|  2. Tambah lowongan pekerjaan                  |\n";
            cout << "|  3. Tambah relasi                              |\n";
            cout << " ------------------------------------------------\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi < 1 || subOpsi > 3) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }

            if (subOpsi == 1) {
                cout << "Jumlah pelamar yang ingin ditambah : ";
                cin >> n;

                while (n < 1) {
                    cout << "Jumlah minimal 1, masukkan ulang : ";
                    cin >> n;
                }
                cout << endl;

                for (i = 1; i <= n; i++) {
                    cout << "Input ke-" << i << "\n";
                    cout << "Nama pelamar : ";
                    cin >> namaPelamar;
                    if (findBSTPelamar(rootP, namaPelamar) != nullptr) {
                        cout << "Nama pelamar sudah ada\n";
                    } else {
                        cout << "Tingkat pendidikan (SMA/S1/S2/S3) : ";
                        cin >> pendidikan;
                        while (pendidikan != "SMA" && pendidikan != "S1" && pendidikan != "S2" && pendidikan != "S3") {
                            cout << "Invalid, masukkan ulang (SMA/S1/S2/S3) : ";
                            cin >> pendidikan;
                        }
                        cout << "Keahlian : ";
                        cin >> keahlian;
                        cout << "Umur : ";
                        cin >> umur;
                        p = createElemenPelamar(namaPelamar, pendidikan, keahlian, umur);
                        addPelamar(Lp, p);
                        insertBSTPelamar(rootP, p);
                        insertBSTUmurPelamar(rootU, p);
                        cout << "Pelamar ditambahkan\n";
                    }
                    cout << endl;
                }
            } else if (subOpsi == 2) {
                cout << "Jumlah lowongan yang ingin ditambah : ";
                cin >> n;
                while (n < 1) {
                    cout << "Jumlah minimal 1, masukkan ulang : ";
                    cin >> n;
                }
                cout << endl;

                for (i = 1; i <= n; i++) {
                    cout << "Input ke-" << i << "\n";
                    cout << "Nama pekerjaan : ";
                    cin >> namaPekerjaan;
                    if (findBSTPekerjaan(rootK, namaPekerjaan) != nullptr) {
                        cout << "Nama pekerjaan sudah ada\n";
                    } else {
                        cout << "Nama perusahaan : ";
                        cin >> perusahaan;
                        cout << "Gaji (x1.000) : ";
                        cin >> gaji;
                        gaji = gaji * 1000;
                        q = createElemenPekerjaan(namaPekerjaan, perusahaan, gaji);
                        addPekerjaan(Lpk, q);
                        insertBSTPekerjaan(rootK, q);
                        cout << "Lowongan ditambahkan\n";
                    }
                    cout << endl;
                }
            } else if (subOpsi == 3) {
                cout << "Jumlah relasi yang ingin ditambah : ";
                cin >> n;
                while (n < 1) {
                    cout << "Jumlah minimal 1, masukkan ulang : ";
                    cin >> n;
                }
                cout << endl;

                for (i = 1; i <= n; i++) {
                    cout << "Input ke-" << i << "\n";
                    cout << "Nama pelamar : ";
                    cin >> namaPelamar;
                    cout << "Nama pekerjaan : ";
                    cin >> namaPekerjaan;
                    if (findBSTPelamar(rootP, namaPelamar) == nullptr || findBSTPekerjaan(rootK, namaPekerjaan) == nullptr) {
                        cout << "Pelamar atau pekerjaan tidak ditemukan\n";
                    } else {
                        addRelasi(Lr, Lp, Lpk, namaPelamar, namaPekerjaan);
                    }
                    cout << endl;
                }
            }
        } else if (opsi == 3) {
            cout << " ------------------------------------------------\n";
            cout << "|  1. Cari pelamar                               |\n";
            cout << "|  2. Cari pekerjaan                             |\n";
            cout << "|  3. Cari relasi                                |\n";
            cout << " ------------------------------------------------\n";
            cout << "|  4. Update pelamar                             |\n";
            cout << "|  5. Update pekerjaan                           |\n";
            cout << " ------------------------------------------------\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi < 1 || subOpsi > 5) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }

            if (subOpsi == 1) {
                cout << "Nama pelamar yang dicari : ";
                cin >> namaPelamar;
                p = findBSTPelamar(rootP, namaPelamar);
                if (p != nullptr) {
                    cout.setf(ios::left);
                    cout << "Pelamar ketemu!\n";
                    cout << "-------------------------------------------------------\n";
                    cout.width(15);
                    cout << p->info.nama;
                    cout << " | ";
                    cout.width(12);
                    cout << p->info.pendidikan;
                    cout << " | ";
                    cout.width(12);
                    cout << p->info.keahlian;
                    cout << " | ";
                    cout.width(6);
                    cout << p->info.umur << " | \n";
                    cout << "-------------------------------------------------------\n";
                    showLamaranPelamar(Lr, p);
                } else {
                    cout << "Pelamar tidak ditemukan\n";
                }
                cout << endl;
            } else if (subOpsi == 2) {
                cout << "Nama pekerjaan yang dicari : ";
                cin >> namaPekerjaan;
                q = findBSTPekerjaan(rootK, namaPekerjaan);
                if (q != nullptr) {
                    cout.setf(ios::left);
                    cout << "Pekerjaan ketemu!\n";
                    cout << "----------------------------------------------\n";
                    cout.width(15);
                    cout << q->info.nama << " | ";
                    cout.width(12);
                    cout << q->info.perusahaan << " | ";
                    cout.width(12);
                    cout  << q->info.gaji << " | \n";
                    cout << "----------------------------------------------\n";
                    showLamaranPekerjaan(Lr, q);
                } else {
                    cout << "Pekerjaan tidak ditemukan\n";
                }
                cout << endl;
            } else if (subOpsi == 3) {
                cout << "Nama pelamar yang dicari : ";
                cin >> namaPelamar;
                p = cariPelamar(Lp, namaPelamar);
                cout << "Nama pekerjaan yang dicari : ";
                cin >> namaPekerjaan;
                q = cariPekerjaan(Lpk, namaPekerjaan);
                if (p == nullptr || q == nullptr) {
                    cout << "Nama pelamar atau pekerjaan tidak ditemukan.\n";
                } else {
                    r = cariRelasi(Lr, p, q);
                    if (r != nullptr) {
                        cout.setf(ios::left);
                        cout << "Relasi ditemukan!\n";
                        cout << "-----------------------------------------------------------\n";
                        cout.width(15);
                        cout << r->pelamar->info.nama << " | ";
                        cout.width(12);
                        cout << r->pekerjaan->info.nama << " | ";
                        cout.width(12);
                        cout << r->pekerjaan->info.gaji <<" | ";
                        cout.width(10);
                        cout << r->status << " | \n";
                        cout << "-----------------------------------------------------------\n";
                    } else {
                        cout << "Relasi tidak ditemukan.\n";
                    }
                }
                cout << endl;
            } else if (subOpsi == 4) {
                cout << "Nama pelamar yang ingin diubah : ";
                cin >> namaPelamar;
                p = cariPelamar(Lp, namaPelamar);
                if (p != nullptr) {
                    cout << "Nama pelamar baru : ";
                    cin >> namaPelamar;
                    if (findBSTPelamar(rootP, namaPelamar) != nullptr) {
                        cout << "Update gagal, nama pelamar sudah ada.\n";
                    } else {
                        rootU = deleteBSTUmurPelamar(rootU, p);
                        rootP = deleteBSTPelamar(rootP, p->info.nama);
                        UpdatePelamar(Lp, p, namaPelamar);
                        insertBSTPelamar(rootP, p);
                        insertBSTUmurPelamar(rootU, p);
                        cout << "Nama pelamar berhasil diubah!\n";
                    }
                } else {
                    cout << "Update gagal, pelamar yang ingin diubah tidak ada di list.\n";
                }
                cout << endl;
            } else if (subOpsi == 5) {
                cout << "Nama pekerjaan yang ingin diubah : ";
                cin >> namaPekerjaan;
                q = cariPekerjaan(Lpk, namaPekerjaan);
                if (q != nullptr) {
                    cout << "Nama pekerjaan baru : ";
                    cin >> namaPekerjaan;
                    if (findBSTPekerjaan(rootK, namaPekerjaan) != nullptr) {
                        cout << "Update gagal, nama pekerjaan sudah ada.\n";
                    } else {
                        rootK = deleteBSTPekerjaan(rootK, q->info.nama);
                        UpdatePekerjaan(Lpk, q, namaPekerjaan);
                        insertBSTPekerjaan(rootK, q);
                        cout << "Nama pekerjaan berhasil diubah!\n";
                    }
                } else {
                    cout << "Update gagal, pekerjaan yang ingin diubah tidak ada di list.\n";
                }
                cout << endl;
            }

        } else if (opsi == 4) {
            cout << " ------------------------------------------------\n";
            cout << "|  1. Delete pelamar                             |\n";
            cout << "|  2. Delete pekerjaan                           |\n";
            cout << "|  3. Delete relasi                              |\n";
            cout << " ------------------------------------------------\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi < 1 || subOpsi > 3) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }
            if (subOpsi == 1) {
                cout << "Nama pelamar yang ingin dihapus : ";
                cin >> namaPelamar;
                p = findBSTPelamar(rootP, namaPelamar);
                if (p == nullptr) {
                    cout << "Pelamar tidak ditemukan\n";
                } else if (adaLamaranPelamar(Lr, p)) {
                    cout << "Pelamar masih punya lamaran, tidak bisa dihapus\n";
                } else {
                    rootU = deleteBSTUmurPelamar(rootU, p);
                    rootP = deleteBSTPelamar(rootP, namaPelamar);
                    deletePelamar(Lp, namaPelamar);
                    cout << "Pelamar dihapus\n";
                }
                cout << endl;
            } else if (subOpsi == 2) {
                cout << "Nama pekerjaan yang ingin dihapus : ";
                cin >> namaPekerjaan;
                q = findBSTPekerjaan(rootK, namaPekerjaan);
                if (q == nullptr) {
                    cout << "Pekerjaan tidak ditemukan\n";
                } else if (adaLamaranPekerjaan(Lr, q)) {
                    cout << "Pekerjaan masih terhubung ke lamaran, tidak bisa dihapus\n";
                } else {
                    rootK = deleteBSTPekerjaan(rootK, namaPekerjaan);
                    deletePekerjaan(Lpk, namaPekerjaan);
                    cout << "Pekerjaan dihapus\n";
                }
                cout << endl;
            } else if (subOpsi == 3) {
                cout << "Nama pelamar : ";
                cin >> namaPelamar;
                cout << "Nama pekerjaan : ";
                cin >> namaPekerjaan;
                deleteRelasi(Lp, Lpk, Lr, namaPelamar, namaPekerjaan);
            }


        } else if (opsi == 5) {
            cout << " ------------------------------------------------\n";
            cout << "|  1. Jumlah data (pelamar, lowongan, lamaran)   |\n";
            cout << "|  2. Statistik gaji lowongan                    |\n";
            cout << "|  3. Lowongan terpopuler                        |\n";
            cout << " ------------------------------------------------\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi < 1 || subOpsi > 3) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }

            if (subOpsi == 1) {
                statJumlahData(Lp, Lpk, Lr);
            } else if (subOpsi == 2) {
                statGaji(Lpk);
            } else if (subOpsi == 3) {
                statLowonganTerpopuler(Lpk, Lr);
            }
            cout << endl;
        }
    }

    return 0;
}
