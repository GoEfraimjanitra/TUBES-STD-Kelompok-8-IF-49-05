#include "MLL.h"

void createListPelamar(ListPelamar &L) {
    L.first = nullptr;
}

void createListPekerjaan(ListPekerjaan &L) {
    L.first = nullptr;
}

void createListRelasi(ListRelasi &L){
    L.first = nullptr;
}

adrPelamar createElemenPelamar(string nama, string pendidikan, string keahlian, int umur) {
    adrPelamar p = new elmPelamar;
    p->info.nama = nama;
    p->info.pendidikan = pendidikan;
    p->info.keahlian = keahlian;
    p->info.umur = umur;
    p->next = nullptr;
    return p;
}

adrPekerjaan createElemenPekerjaan(string nama, string perusahaan, int gaji) {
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

void addPekerjaan(ListPekerjaan &L, adrPekerjaan p) {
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

adrPelamar cariPelamar(ListPelamar L, string nama) {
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
adrPekerjaan cariPekerjaan(ListPekerjaan L, string nama) {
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

void printListPelamar(ListPelamar L){
    adrPelamar p;
    p = L.first;
    cout.setf(ios::left);

    if (p == nullptr) {
        cout << "List kosong.";
    } else {
        cout << "---------------------------------------------------\n";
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

            cout.width(2);
            cout << p->info.umur << " | " <<endl;

            p = p->next;
        }
    }
    cout << "---------------------------------------------------\n";
    cout << endl;
}

void printListPekerjaan(ListPekerjaan L){
    adrPekerjaan p;
    p = L.first;
    cout.setf(ios::left);
    if (p == nullptr) {
        cout << "List kosong.";
    } else {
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
    if (p == nullptr) {
        cout << "List kosong.";
    }
    while (p != nullptr) {
        cout << p->pelamar->info.nama << " | " << p->pekerjaan->info.nama << " | " << p->pekerjaan->info.gaji <<" | " << p->status << endl;
        p = p->next;
    }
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
