#include "MLL.h"

void createListPelamar(ListPelamar &L){
// IS : List pelamar L sembarang.
// FS : List pelamar L terbentuk dalam keadaan kosong (first = nullptr).
    L.first = nullptr;
}

void createListPekerjaan(ListPekerjaan &L){
// IS : List pekerjaan L sembarang.
// FS : List pekerjaan L terbentuk dalam keadaan kosong (first = nullptr).
    L.first = nullptr;
}

void createListRelasi(ListRelasi &L){
// IS : List relasi L sembarang.
// FS : List relasi L terbentuk dalam keadaan kosong (first = nullptr).
    L.first = nullptr;
}

adrPelamar createElemenPelamar(string nama, string pendidikan, string keahlian, int umur){
// IS : Data nama, pendidikan, keahlian, dan umur pelamar telah tersedia.
// FS : Mengembalikan alamat elemen pelamar baru yang berisi data tersebut dengan next = nullptr.
    adrPelamar p = new elmPelamar;
    p->info.nama = nama;
    p->info.pendidikan = pendidikan;
    p->info.keahlian = keahlian;
    p->info.umur = umur;
    p->next = nullptr;
    return p;
}

adrPekerjaan createElemenPekerjaan(string nama, string perusahaan, int gaji){
// IS : Data nama pekerjaan, perusahaan, dan gaji telah tersedia.
// FS : Mengembalikan alamat elemen pekerjaan baru yang berisi data tersebut dengan next = nullptr.
    adrPekerjaan p = new elmPekerjaan;
    p->info.nama = nama;
    p->info.perusahaan = perusahaan;
    p->info.gaji = gaji;
    p->next = nullptr;
    return p;
}

adrRelasi createElmRelasi(adrPelamar p, adrPekerjaan q, string status) {
// IS : Alamat pelamar p, alamat pekerjaan q, dan status lamaran telah tersedia.
// FS : Mengembalikan alamat elemen relasi baru yang menghubungkan p dan q dengan next = nullptr.
    adrRelasi r = new elmRelasi;
    r->pelamar   = p;
    r->pekerjaan = q;
    r->status    = status;
    r->next      = nullptr;
    return r;
}

void addPelamar(ListPelamar &L, adrPelamar p){
// IS : List pelamar L mungkin kosong dan elemen p telah dibuat.
// FS : Elemen p menjadi elemen terakhir pada list pelamar L.
    if (L.first == nullptr) {
        L.first = p;
    } else {
        adrPelamar q = L.first;
        while (q->next != nullptr) {
            q = q->next;
        }
        q->next = p;
    }
}

void addPekerjaan(ListPekerjaan &L, adrPekerjaan p){
// IS : List pekerjaan L mungkin kosong dan elemen p telah dibuat.
// FS : Elemen p menjadi elemen terakhir pada list pekerjaan L.
    if (L.first == nullptr) {
        L.first = p;
    } else {
        adrPekerjaan q = L.first;
        while (q->next != nullptr) {
            q = q->next;
        }
        q->next = p;
    }
}

adrPelamar cariPelamar(ListPelamar L, string nama){
// IS : List pelamar L mungkin kosong dan nama yang dicari telah diketahui.
// FS : Mengembalikan alamat pelamar yang namanya sesuai, atau nullptr jika tidak ditemukan.
    bool ketemu = false;
    adrPelamar p;
    p = L.first;
    while (p != nullptr && !ketemu) {
        if (p->info.nama == nama) {
            ketemu = true;
        } else {
            p = p->next;
        }
    }
    if (ketemu) {
        return p;
    }
    return nullptr;
}
adrPekerjaan cariPekerjaan(ListPekerjaan L, string nama){
// IS : List pekerjaan L mungkin kosong dan nama yang dicari telah diketahui.
// FS : Mengembalikan alamat pekerjaan yang namanya sesuai, atau nullptr jika tidak ditemukan.
    adrPekerjaan p;
    p = L.first;
    while (p != nullptr) {
        if (p->info.nama == nama) {
            return p;
        } else {
            p = p->next;
        }
    }
    return nullptr;
}

adrRelasi cariRelasi(ListRelasi L, adrPelamar p, adrPekerjaan q){
// IS : List relasi L mungkin kosong, alamat pelamar p dan pekerjaan q telah diketahui.
// FS : Mengembalikan alamat relasi antara p dan q, atau nullptr jika tidak ditemukan.
    adrRelasi r = L.first;
    while (r != nullptr && !(r->pelamar == p && r->pekerjaan == q)){
        r = r->next;
    }
    return r;
}

void addRelasi(ListRelasi &Lr, ListPelamar Lp, ListPekerjaan Lpk, string namaPelamar, string namaPekerjaan){
// IS : List relasi, list pelamar, dan list pekerjaan telah terbentuk.
// FS : Jika pelamar dan pekerjaan ada serta belum terhubung, status diinput dan relasi baru ditambahkan di akhir list relasi. Jika tidak, ditampilkan pesan dan list tetap.
    adrPelamar   p = cariPelamar(Lp, namaPelamar);
    adrPekerjaan q = cariPekerjaan(Lpk, namaPekerjaan);
    string status;

    if (p == nullptr || q == nullptr) {
        cout << "Pelamar atau pekerjaan tidak ditemukan\n";
    } else if (cariRelasi(Lr, p, q) != nullptr) {
        cout << "Lamaran sudah ada\n";
    } else {
        adrRelasi r;
        cout << "Diproses / Interview / Diterima / Ditolak\n";
        cout << "Input status lamaran : ";
        cin >> status;
        r = createElmRelasi(p, q, status);

        if (Lr.first == nullptr) {
            Lr.first = r;
        } else {
            adrRelasi s = Lr.first;
            while (s->next != nullptr) {
               s = s->next;
            }
             s->next = r;
        }
    }
}

void deletePelamar(ListPelamar &L, string nama){
// IS : List pelamar L mungkin kosong dan nama pelamar yang akan dihapus telah diketahui.
// FS : Jika ditemukan, pelamar dilepas dari list dan memorinya dihapus. Jika tidak, ditampilkan pesan dan list tetap.
    adrPelamar p, q;
    p = cariPelamar(L, nama);
    if (p == nullptr) {
        cout << "Pelamar tidak ditemukan\n";
    } else {
        if (p == L.first) {
            L.first = p->next;
        } else {
            adrPelamar q = L.first;
            while (q->next != p) {
                q = q->next;
            }
            q->next = p->next;
        }
    }

    delete p;
}

void deletePekerjaan(ListPekerjaan &L, string nama){
// IS : List pekerjaan L mungkin kosong dan nama pekerjaan yang akan dihapus telah diketahui.
// FS : Jika ditemukan, pekerjaan dilepas dari list dan memorinya dihapus. Jika tidak, ditampilkan pesan dan list tetap.
    adrPekerjaan p, q;
    p = cariPekerjaan(L, nama);
    if (p == nullptr) {
        cout << "Pekerjaan tidak ditemukan\n";
    } else {
        if (p == L.first) {
            L.first = p->next;
        } else {
            adrPekerjaan q = L.first;
            while (q->next != p) {
                q = q->next;
            }
            q->next = p->next;
        }
    }

    delete p;
}

void deleteRelasi(ListPelamar Lp, ListPekerjaan Lpk, ListRelasi &Lr, string namaPelamar, string namaPekerjaan){
// IS : Ketiga list telah terbentuk, nama pelamar dan nama pekerjaan telah diketahui.
// FS : Jika relasi ditemukan, relasi dihapus dari list relasi. Jika tidak, ditampilkan pesan. Data pelamar dan pekerjaan tetap.
    adrPelamar p;
    adrPekerjaan q;
    adrRelasi r, s;
    p = cariPelamar(Lp, namaPelamar);
    q = cariPekerjaan(Lpk, namaPekerjaan);
    r = cariRelasi(Lr, p, q);
    if (r == nullptr) {
        cout << "Relasi tidak ditemukan\n\n";
    } else {
        if (r == Lr.first) {
            Lr.first = r->next;
        } else {
            s = Lr.first;
            while (s->next != r) {
                s = s->next;
            }
            s->next = r->next;
        }
        delete r;
        cout << "Relasi berhasil dihapus\n\n";
    }
}

void printListPelamar(ListPelamar L){
// IS : List pelamar L mungkin kosong.
// FS : Seluruh data pelamar ditampilkan dalam bentuk tabel, atau pesan jika list kosong.
    adrPelamar p;
    p = L.first;
    cout.setf(ios::left);

    if (p == nullptr) {
        cout << "List kosong.\n";
    } else {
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
        while (p != nullptr) {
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

            p = p->next;
        }
    }
    cout << "-------------------------------------------------------\n";
    cout << endl;
}

void printListPekerjaan(ListPekerjaan L){
// IS : List pekerjaan L mungkin kosong.
// FS : Seluruh data pekerjaan ditampilkan dalam bentuk tabel, atau pesan jika list kosong.
    adrPekerjaan p;
    p = L.first;
    cout.setf(ios::left);
    if (p == nullptr) {
        cout << "List kosong.\n";
    } else {
        cout << "----------------------------------------------\n";
        cout.width(15);
        cout << "Nama" << " | ";
        cout.width(12);
        cout << "Perusahaan" << " | ";
        cout.width(12);
        cout << "Gaji" << " | \n";
        cout << "----------------------------------------------\n";
        while (p != nullptr) {
            cout.width(15);
            cout << p->info.nama << " | ";

            cout.width(12);
            cout << p->info.perusahaan << " | ";

            cout.width(12);
            cout << p->info.gaji << " | " << endl;
            p = p->next;
        }
    }
     cout << "----------------------------------------------\n";
    cout << endl;
}

void printListRelasi(ListRelasi L) {
// IS : List relasi L mungkin kosong.
// FS : Seluruh data lamaran ditampilkan dalam bentuk tabel, atau pesan jika list kosong.
    adrRelasi p;
    p = L.first;
    cout.setf(ios::left);
    if (p == nullptr) {
        cout << "List kosong.";
    } else {
        cout << "-----------------------------------------------------------\n";
        cout.width(15);
        cout << "Nama" << " | ";
        cout.width(12);
        cout << "Pekerjaan" << " | ";
        cout.width(12);
        cout << "Gaji" << " | ";
        cout.width(10);
        cout << "Status" << " | \n";
        cout << "-----------------------------------------------------------\n";
        while (p != nullptr) {
            cout.width(15);
            cout << p->pelamar->info.nama << " | ";
            cout.width(12);
            cout << p->pekerjaan->info.nama << " | ";
            cout.width(12);
            cout << p->pekerjaan->info.gaji <<" | ";
            cout.width(10);
            cout << p->status << " | " << endl;
            p = p->next;
        }
    }
    cout << "-----------------------------------------------------------\n";
    cout << endl;
}

void showLamaranPelamar(ListRelasi Lr, adrPelamar p){
// IS : List relasi Lr mungkin kosong dan alamat pelamar p telah diketahui.
// FS : Seluruh pekerjaan yang dilamar p ditampilkan beserta statusnya, atau pesan jika belum melamar.
    adrRelasi r = Lr.first;
    int jumlah = 0;
    cout << "Lowongan yang dilamar :\n";
    while (r != nullptr) {
        if (r->pelamar == p) {
            jumlah++;
            cout << "  " << jumlah << ". " << r->pekerjaan->info.nama << " | "
                 << r->pekerjaan->info.perusahaan << " | " << r->pekerjaan->info.gaji
                 << " | status: " << r->status << endl;
        }
        r = r->next;
    }
    if (jumlah == 0) {
        cout << "  (belum melamar lowongan apa pun)\n";
    }
}

void showLamaranPekerjaan(ListRelasi Lr, adrPekerjaan q){
// IS : List relasi Lr mungkin kosong dan alamat pekerjaan q telah diketahui.
// FS : Seluruh pelamar pada pekerjaan q ditampilkan beserta statusnya, atau pesan jika belum ada pelamar.
    adrRelasi r = Lr.first;
    int jumlah = 0;
    cout << "Pelamar :\n";
    while (r != nullptr) {
        if (r->pekerjaan == q) {
            jumlah++;
            cout << "  " << jumlah << ". " << r->pelamar->info.nama << " | "
                 << r->pelamar->info.pendidikan << " | " << r->pelamar->info.keahlian
                 << " | status: " << r->status << endl;
        }
        r = r->next;
    }
    if (jumlah == 0) {
        cout << "  (belum ada pelamar)\n";
    }
}

bool adaLamaranPelamar(ListRelasi Lr, adrPelamar p){
// IS : List relasi Lr mungkin kosong dan alamat pelamar p telah diketahui.
// FS : Mengembalikan true jika p memiliki minimal satu lamaran, false jika tidak.
    bool ada = false;
    adrRelasi r = Lr.first;
    while (r != nullptr && !ada) {
        if (r->pelamar == p) {
            ada = true;
        }
        r = r->next;
    }
    return ada;
}

bool adaLamaranPekerjaan(ListRelasi Lr, adrPekerjaan p){
// IS : List relasi Lr mungkin kosong dan alamat pekerjaan p telah diketahui.
// FS : Mengembalikan true jika p memiliki minimal satu lamaran, false jika tidak.
    bool ada = false;
    adrRelasi r = Lr.first;
    while (r != nullptr && !ada) {
        if (r->pekerjaan == p) {
            ada = true;
        }
        r = r->next;
    }
    return ada;
}

void UpdatePelamar(ListPelamar &L, adrPelamar p, string nama){
// IS : Pelamar p berada di list L dan nama baru telah diketahui.
// FS : Nama pelamar p berubah menjadi nama baru.
    adrPelamar q;
    q = L.first;
    while (q != nullptr && q != p) {
        q = q->next;
    }
    if (q == p) {
        q->info.nama = nama;
    }
}

void UpdatePekerjaan(ListPekerjaan &L, adrPekerjaan p, string nama){
// IS : Pekerjaan p berada di list L dan nama baru telah diketahui.
// FS : Nama pekerjaan p berubah menjadi nama baru.
    adrPekerjaan q;
    q = L.first;
    while (q != nullptr && q != p) {
        q = q->next;
    }
    if (q == p) {
        q->info.nama = nama;
    }
}

int hitungPelamarPekerjaan(ListRelasi Lr, adrPekerjaan q){
// IS : List relasi Lr mungkin kosong dan alamat pekerjaan q telah diketahui.
// FS : Mengembalikan jumlah pelamar pada pekerjaan q.
    int jumlah = 0;
    adrRelasi r = Lr.first;
    while (r != nullptr) {
        if (r->pekerjaan == q) {
            jumlah++;
        }
        r = r->next;
    }
    return jumlah;
}

void statJumlahData(ListPelamar Lp, ListPekerjaan Lpk, ListRelasi Lr){
// IS : List pelamar, pekerjaan, dan relasi telah terbentuk.
// FS : Jumlah pelamar, lowongan, dan lamaran ditampilkan ke layar.
    int jmlPelamar = 0, jmlPekerjaan = 0, jmlRelasi = 0;
    adrPelamar p = Lp.first;
    adrPekerjaan q = Lpk.first;
    adrRelasi r = Lr.first;

    while (p != nullptr) {
        jmlPelamar++;
        p = p->next;
    }
    while (q != nullptr) {
        jmlPekerjaan++;
        q = q->next;
    }
    while (r != nullptr) {
        jmlRelasi++;
        r = r->next;
    }

    cout << "-----------------------------------\n";
    cout << "Jumlah pelamar   : " << jmlPelamar << endl;
    cout << "Jumlah lowongan  : " << jmlPekerjaan << endl;
    cout << "Jumlah lamaran   : " << jmlRelasi << endl;
    cout << "-----------------------------------\n";
}

void statGaji(ListPekerjaan L){
// IS : List pekerjaan L mungkin kosong.
// FS : Jumlah lowongan, rata-rata, gaji tertinggi, dan gaji terendah ditampilkan, atau pesan jika data kosong.
    adrPekerjaan p = L.first;
    adrPekerjaan tertinggi, terendah;
    long long total = 0;
    int jumlah = 0;
    long long rata;

    if (p == nullptr) {
        cout << "Belum ada data lowongan.\n";
    } else {
        tertinggi = p;
        terendah = p;
        while (p != nullptr) {
            total = total + p->info.gaji;
            jumlah++;
            if (p->info.gaji > tertinggi->info.gaji) {
                tertinggi = p;
            }
            if (p->info.gaji < terendah->info.gaji) {
                terendah = p;
            }
            p = p->next;
        }
        rata = total / jumlah;

        cout << "-------------------------------------------------\n";
        cout << "Jumlah lowongan : " << jumlah << endl;
        cout << "Rata-rata gaji  : " << rata << endl;
        cout << "Gaji tertinggi  : " << tertinggi->info.gaji << " (" << tertinggi->info.nama
             << " - " << tertinggi->info.perusahaan << ")" << endl;
        cout << "Gaji terendah   : " << terendah->info.gaji << " (" << terendah->info.nama
             << " - " << terendah->info.perusahaan << ")" << endl;
        cout << "-------------------------------------------------\n";
    }
}

void statLowonganTerpopuler(ListPekerjaan Lpk, ListRelasi Lr){
// IS : List pekerjaan dan list relasi telah terbentuk.
// FS : Lowongan dengan pelamar terbanyak ditampilkan (termasuk yang seri), atau pesan jika belum ada data atau lamaran.
    adrPekerjaan q = Lpk.first;
    int jumlah, maks = 0;

    if (q == nullptr) {
        cout << "Belum ada data lowongan.\n";
    } else {
        while (q != nullptr) {
            jumlah = hitungPelamarPekerjaan(Lr, q);
            if (jumlah > maks) {
                maks = jumlah;
            }
            q = q->next;
        }

        if (maks == 0) {
            cout << "Belum ada lamaran sama sekali.\n";
        } else {
            cout << "Lowongan terpopuler (" << maks << " pelamar) :\n";
            q = Lpk.first;
            while (q != nullptr) {
                jumlah = hitungPelamarPekerjaan(Lr, q);
                if (jumlah == maks) {
                    cout << "  - " << q->info.nama << " | " << q->info.perusahaan << endl;
                }
                q = q->next;
            }
        }
    }
}
