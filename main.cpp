#include <iostream>
#include "MLL.h"
#include "BST.h"

using namespace std;

int main(){
    ListPelamar Lp;
    ListPekerjaan Lpk;
    ListRelasi Lr;
    adrNodePelamar rootP = nullptr;
    adrNodePekerjaan rootK = nullptr;
    adrNodePelamar rootU = nullptr;   // BST urutan umur, lalu nama
    int opsi = 0, subOpsi, gaji, umur;
    int n, i;                         // [UBAH] tambahan: jumlah data dan counter loop
    adrPelamar p;
    adrPekerjaan q;
    string namaPelamar, namaPekerjaan, pendidikan, keahlian, perusahaan;

    createListPelamar(Lp);
    createListPekerjaan(Lpk);
    createListRelasi(Lr);

    while (opsi != 6) {
        cout << " ------------------------------------------------\n";
        cout << "|     Job Portal & Applicant Management System   |\n";
        cout << "|             Perusahaan Gagak Berdansa          |\n";
        cout << " ------------------------------------------------\n";
        cout << "|                                                |\n";
        cout << "|  1. View list pelamar / pekerjaan / relasi     |\n";
        cout << "|  2. Tambah pelamar / lowongan pekerjaan        |\n";
        cout << "|  3. Cari pelamar / lowongan pekerjaan          |\n";
        cout << "|  4. Hapus pelamar                              |\n";
        cout << "|  5. Tambah relasi                              |\n";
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
            cout << "|  1. View pelamar (urutan input)                |\n";
            cout << "|  2. View pelamar (terurut nama, BST)           |\n";
            cout << "|  3. View pekerjaan (urutan input)              |\n";
            cout << "|  4. View pekerjaan (terurut nama, BST)         |\n";
            cout << "|  5. View relasi                                |\n";
            cout << "|  6. View pelamar (urutan umur, lalu nama)      |\n";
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
                    inorderBSTPelamar(rootP);
                }
                cout << endl;
            } else if (subOpsi == 3) {
                printListPekerjaan(Lpk);
            } else if (subOpsi == 4) {
                if (rootK == nullptr) {
                    cout << "List kosong.\n";
                } else {
                    inorderBSTPekerjaan(rootK);
                }
                cout << endl;
            } else if (subOpsi == 5) {
                printListRelasi(Lr);
            } else if (subOpsi == 6) {
                if (rootU == nullptr) {
                    cout << "List kosong.\n";
                } else {
                    inorderBSTPelamar(rootU);
                }
                cout << endl;
            }

        } else if (opsi == 2) {
            cout << "|  1. Tambah pelamar                             |\n";
            cout << "|  2. Tambah lowongan pekerjaan                  |\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi != 1 && subOpsi != 2) {
                cout << "Pilihan tidak tersedia, coba ulang\n";
                cout << "Pilihan : ";
                cin >> subOpsi;
                cout << endl;
            }

            if (subOpsi == 1) {
                // [UBAH] minta jumlah dulu, lalu isi bagian lama dibungkus for
                cout << "Jumlah pelamar yang ingin ditambah : ";
                cin >> n;
                while (n < 1) {
                    cout << "Jumlah minimal 1, masukkan ulang : ";
                    cin >> n;
                }
                cout << endl;

                for (i = 1; i <= n; i++) {                       // [UBAH] loop
                    cout << "--- Pelamar ke-" << i << " dari " << n << " ---\n";   // [UBAH]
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
                }                                                // [UBAH] akhir loop
            } else if (subOpsi == 2) {
                // [UBAH] sama: minta jumlah, lalu bungkus dengan for
                cout << "Jumlah lowongan yang ingin ditambah : ";
                cin >> n;
                while (n < 1) {
                    cout << "Jumlah minimal 1, masukkan ulang : ";
                    cin >> n;
                }
                cout << endl;

                for (i = 1; i <= n; i++) {                       // [UBAH] loop
                    cout << "--- Lowongan ke-" << i << " dari " << n << " ---\n";  // [UBAH]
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
                }                                                // [UBAH] akhir loop
            }

        } else if (opsi == 3) {
            cout << "|  1. Cari pelamar                               |\n";
            cout << "|  2. Cari pekerjaan                             |\n";
            cout << "Pilihan : ";
            cin >> subOpsi;
            cout << endl;

            while (subOpsi != 1 && subOpsi != 2) {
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
                    cout << "Pelamar ketemu!\n";
                    cout << "Pelamar : " << p->info.nama << " | " << p->info.pendidikan
                         << " | " << p->info.keahlian << endl;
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
                    cout << "Pekerjaan ketemu!\n";
                    cout << "Pekerjaan : " << q->info.nama << " | " << q->info.perusahaan
                         << " | " << q->info.gaji << endl;
                    showLamaranPekerjaan(Lr, q);
                } else {
                    cout << "Pekerjaan tidak ditemukan\n";
                }
                cout << endl;
            }

        } else if (opsi == 4) {
            cout << "Nama pelamar yang ingin dihapus : ";
            cin >> namaPelamar;
            p = findBSTPelamar(rootP, namaPelamar);
            if (p == nullptr) {
                cout << "Pelamar tidak ditemukan\n";
            } else if (adaLamaranPelamar(Lr, p)) {
                cout << "Pelamar masih punya lamaran, tidak bisa dihapus\n";
            } else {
                rootU = deleteBSTUmurPelamar(rootU, p);          // harus paling atas
                rootP = deleteBSTPelamar(rootP, namaPelamar);
                deletePelamar(Lp, namaPelamar);                  // tetap terakhir (free p)
                cout << "Pelamar dihapus\n";
            }
            cout << endl;

        } else if (opsi == 5) {
            // [UBAH] minta jumlah relasi, lalu bungkus dengan for
            cout << "Jumlah relasi yang ingin ditambah : ";
            cin >> n;
            while (n < 1) {
                cout << "Jumlah minimal 1, masukkan ulang : ";
                cin >> n;
            }
            cout << endl;

            for (i = 1; i <= n; i++) {                           // [UBAH] loop
                cout << "--- Relasi ke-" << i << " dari " << n << " ---\n";        // [UBAH]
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
            }                                                    // [UBAH] akhir loop

        }
    }

    return 0;
}
