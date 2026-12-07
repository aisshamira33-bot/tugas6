#include <iostream>
#include <string>

using namespace std;


string daftarRute[3] = {"Malang - Surabaya", "Malang - Pasuruan", "Malang - Jombang"};
int daftarHarga[3] = {35000, 20000, 25000};


void tampilkanMenu(int bahasa) {
    cout << "\n========================================" << endl;
    if (bahasa == 1) {
        cout << "               TIKET BUS                " << endl;
    } else {
        cout << "         BUS TICKET RESERVATION         " << endl;
    }
    cout << "========================================" << endl;
    
    
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << daftarRute[i] << "\t Rp" << daftarHarga[i] << endl;
    }
    
    cout << "========================================" << endl;
}


int hitungTotal(int hargaTiket, int jumlahPenumpang) {
    return hargaTiket * jumlahPenumpang;
}

int main() {
    int bahasa, pilihan, jumlah;

    
    cout << "========================================" << endl;
    cout << "      PILIH BAHASA / SELECT LANGUAGE    " << endl;
    cout << "========================================" << endl;
    cout << "1. Bahasa Indonesia" << endl;
    cout << "2. English" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Pilihan / Choice (1/2): ";

    
    while (!(cin >> bahasa) || (bahasa != 1 && bahasa != 2)) {
        cout << "Invalid! Masukkan 1 atau 2 / Enter 1 or 2: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    
    tampilkanMenu(bahasa);

    
    if (bahasa == 1) {
        
        cout << "Pilih tujuan (1/2/3): ";
        while (!(cin >> pilihan) || pilihan < 1 || pilihan > 3) {
            cout << "Input tidak valid! Masukkan angka 1, 2, atau 3: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        cout << "Jumlah penumpang: ";
        while (!(cin >> jumlah) || jumlah < 1) {
            cout << "Jumlah minimal 1 penumpang! Masukkan lagi: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
    } else {
        
        cout << "Select destination (1/2/3): ";
        while (!(cin >> pilihan) || pilihan < 1 || pilihan > 3) {
            cout << "Invalid input! Please enter 1, 2, or 3: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        cout << "Number of passengers: ";
        while (!(cin >> jumlah) || jumlah < 1) {
            cout << "Minimum 1 passenger! Please enter again: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }

    
    int index = 0;
    switch (pilihan) {
        case 1: index = 0; break;
        case 2: index = 1; break;
        case 3: index = 2; break;
    }

    int totalBayar = hitungTotal(daftarHarga[index], jumlah);

    
    cout << "\n========================================" << endl;
    if (bahasa == 1) {
        cout << "            STRUK PEMBAYARAN            " << endl;
        cout << "----------------------------------------" << endl;
        cout << "Tujuan       : " << daftarRute[index] << endl;
        cout << "Harga tiket  : Rp" << daftarHarga[index] << endl;
        cout << "Jumlah       : " << jumlah << " penumpang" << endl;
        cout << "Total bayar  : Rp" << totalBayar << endl;
        cout << "----------------------------------------" << endl;
        cout << "   Terima kasih telah memesan tiket!    " << endl;
    } else {
        cout << "            BOOKING RECEIPT             " << endl;
        cout << "----------------------------------------" << endl;
        cout << "Route          : " << daftarRute[index] << endl;
        cout << "Ticket price   : Rp" << daftarHarga[index] << endl;
        cout << "Passengers     : " << jumlah << " pax" << endl;
        cout << "Total payment  : Rp" << totalBayar << endl;
        cout << "----------------------------------------" << endl;
        cout << "    Thank you for booking with us!      " << endl;
    }
    cout << "========================================" << endl;

    system("pause");
    return 0;
}
