#include "MLL.h"

void createListPelamar(ListPelamar &L){
    L.first = nullptr;
}

void createListPekerjaan(ListPekerjaan &L){
    L.first = nullptr;
}

void createListRelasi(ListRelasi &L){
    L.first = nullptr;
}

adrPelamar createElemenPelamar(string nama, string pendidikan, string keahlian, int umur){
    adrPelamar p = new elmPelamar;
    p->info.nama = nama;
    p->info.pendidikan = pendidikan;
    p->info.keahlian = keahlian;
    p->info.umur = umur;
    p->next = nullptr;
    return p;
}

adrPekerjaan createElemenPekerjaan(string nama, string perusahaan, int gaji){
    adrPekerjaan p = new elmPekerjaan;
    p->info.nama = nama;
    p->info.perusahaan = perusahaan;
    p->info.gaji = gaji;
    p->next = nullptr;
    return p;
}

adrRelasi createElmRelasi(adrPelamar p, adrPekerjaan q, string status) {
    adrRelasi r = new elmRelasi;
    r->pelamar   = p;
    r->pekerjaan = q;
    r->status    = status;
    r->next      = nullptr;
    return r;
}

void addPelamar(ListPelamar &L, adrPelamar p){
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
    adrRelasi r = L.first;
    while (r != nullptr && !(r->pelamar == p && r->pekerjaan == q)){
        r = r->next;
    }
    return r;
}

void addRelasi(ListRelasi &Lr, ListPelamar Lp, ListPekerjaan Lpk, string namaPelamar, string namaPekerjaan){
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
