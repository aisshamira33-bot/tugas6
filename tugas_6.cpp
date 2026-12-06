#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int tujuan, jumlah, umur, pembayaran;
    int harga = 0;
    long long anggaran, total;

    cout << "======================================" << endl;
    cout << "          TIKET BUS ONLINE            " << endl;
    cout << "======================================" << endl;

    cout << "1. Malang - Surabaya  Rp35.000" << endl;
    cout << "2. Malang - Pasuruan  Rp20.000" << endl;
    cout << "3. Malang - Jombang   Rp25.000" << endl;
    cout << "======================================" << endl;

    cout << "Pilih tujuan (1/2/3): ";
    cin >> tujuan;

    if (tujuan == 1) {
        harga = 35000;
    } else if (tujuan == 2) {
        harga = 20000;
    } else if (tujuan == 3) {
        harga = 25000;
    } else {
        cout << "Pilihan tujuan tidak tersedia!" << endl;
        return 0;
    }

    cout << "Jumlah penumpang: ";
    cin >> jumlah;

    if (jumlah <= 0) {
        cout << "Jumlah penumpang tidak valid!" << endl;
        return 0;
    }

    cout << "Umur pemesan: ";
    cin >> umur;

    if (umur <= 0 || umur > 120) {
        cout << "Umur tidak valid!" << endl;
        return 0;
    }

    total = (long long)harga * jumlah;

    cout << "Masukkan anggaran (Rp): ";
    cin >> anggaran;

    cout << endl;
    cout << "======================================" << endl;
    cout << "          RINCIAN PEMESANAN           " << endl;
    cout << "======================================" << endl;

    cout << "Harga tiket : Rp" << harga << endl;
    cout << "Jumlah      : " << jumlah << " penumpang" << endl;
    cout << "Umur pemesan: " << umur << " tahun" << endl;
    cout << "Total bayar : Rp" << total << endl;
    cout << "Anggaran    : Rp" << anggaran << endl;

    if (anggaran < total) {
        cout << "======================================" << endl;
        cout << "Maaf, anggaran tidak mencukupi!" << endl;
        cout << "Kekurangan: Rp" << total - anggaran << endl;
        return 0;
    }

    cout << endl;
    cout << "PILIH SISTEM PEMBAYARAN" << endl;
    cout << "1. Tunai" << endl;
    cout << "2. Transfer Bank" << endl;
    cout << "3. QRIS" << endl;
    cout << "Pilih pembayaran (1/2/3): ";
    cin >> pembayaran;

    cout << endl;
    cout << "======================================" << endl;

    if (pembayaran < 1 || pembayaran > 3) {
        cout << "Metode pembayaran tidak tersedia!" << endl;
        return 0;
    }

    cout << "       PEMBAYARAN BERHASIL            " << endl;

    if (pembayaran == 1) {
        cout << "Metode: Tunai" << endl;
    } else if (pembayaran == 2) {
        cout << "Metode: Transfer Bank" << endl;
    } else {
        cout << "Metode: QRIS" << endl;
    }

    cout << "Total pembayaran : Rp" << total << endl;
    cout << "Sisa anggaran    : Rp" << anggaran - total << endl;

    cout << "======================================" << endl;
    cout << "Terima kasih telah memesan tiket!" << endl;

    return 0;
}
