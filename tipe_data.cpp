#include "tipe_data.h"

void print_data(info_parent2 x, bool all) {
    if (!all) {
        cout << "[" << x.id << "]";
    } else {
        cout << "No. Registrasi : " << x.id
             << " | Tipe Pesawat : " << x.tipePesawat
             << " | Kapasitas : " << x.kapasitas << " kursi";
    }
}

void terima_data(info_parent2 &x, bool all) {
    cout << "No. Registrasi Pesawat (misal PK-GIA) : ";
    cin >> x.id;

    if (all) {
        cout << "Tipe Pesawat (misal Boeing_737)      : ";
        cin >> x.tipePesawat;

        cout << "Kapasitas Kursi                      : ";
        cin >> x.kapasitas;
    }
}

void print_data(info_child2 x, bool all) {
    if (!all) {
        cout << "[" << x.id << "]";
    } else {
        cout << "ID Kru : " << x.id
             << " | Nama : " << x.namaKru
             << " | Jabatan : " << x.jabatan
             << " | Relasi Flight : " << x.kodeFlight;
    }
}

void terima_data(info_child2 &x, bool all) {
    cout << "ID Kru (misal KRU-01)                : ";
    cin >> x.id;

    if (all) {
        cout << "Nama Kru                             : ";
        cin >> x.namaKru;

        cout << "Jabatan (Pilot/Co-Pilot/Pramugari)   : ";
        cin >> x.jabatan;

        cout << "Kode Flight (Relasi ke Modul Flight) : ";
        cin >> x.kodeFlight;
    }
}
