
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

string daftarRute[3] = {
    "Malang - Surabaya",
    "Malang - Pasuruan",
    "Malang - Jombang"
};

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
        cout << i + 1 << ". " << daftarRute[i]
             << "\t Rp" << daftarHarga[i] << endl;
    }

    cout << "========================================" << endl;
}

int hitungTotal(int hargaTiket, int jumlahPenumpang) {
    return hargaTiket * jumlahPenumpang;
}

int main() {
    int bahasa, pilihan, jumlah;
    int uang, kembalian, totalBayar;
    int index;
    char ulang;

    cout << "========================================" << endl;
    cout << "      PILIH BAHASA / SELECT LANGUAGE    " << endl;
    cout << "========================================" << endl;
    cout << "1. Bahasa Indonesia" << endl;
    cout << "2. English" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Pilihan / Choice (1/2): ";

    while (!(cin >> bahasa) || (bahasa != 1 && bahasa != 2)) {
        cout << "Invalid! Masukkan 1 atau 2: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    do {

        // MENAMPILKAN MENU TIKET
        tampilkanMenu(bahasa);

        if (bahasa == 1) {
            cout << "Pilih tujuan (1/2/3): ";

            while (!(cin >> pilihan) || pilihan < 1 || pilihan > 3) {
                cout << "Input tidak valid! Masukkan 1, 2, atau 3: ";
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
                cout << "Invalid input! Enter 1, 2, or 3: ";
                cin.clear();
                cin.ignore(10000, '\n');
            }

            cout << "Number of passengers: ";

            while (!(cin >> jumlah) || jumlah < 1) {
                cout << "Minimum 1 passenger! Enter again: ";
                cin.clear();
                cin.ignore(10000, '\n');
            }
        }

        // MENGHITUNG TOTAL
        index = pilihan - 1;

        totalBayar = hitungTotal(daftarHarga[index], jumlah);

        // MENAMPILKAN STRUK
        cout << "\n========================================" << endl;

        if (bahasa == 1) {
            cout << "            STRUK PEMBAYARAN            " << endl;
            cout << "----------------------------------------" << endl;
            cout << "Tujuan       : " << daftarRute[index] << endl;
            cout << "Harga tiket  : Rp" << daftarHarga[index] << endl;
            cout << "Jumlah       : " << jumlah << " penumpang" << endl;
            cout << "Total bayar  : Rp" << totalBayar << endl;
        } else {
            cout << "            BOOKING RECEIPT             " << endl;
            cout << "----------------------------------------" << endl;
            cout << "Route          : " << daftarRute[index] << endl;
            cout << "Ticket price   : Rp" << daftarHarga[index] << endl;
            cout << "Passengers     : " << jumlah << " pax" << endl;
            cout << "Total payment  : Rp" << totalBayar << endl;
        }

        cout << "----------------------------------------" << endl;

        // PROSES PEMBAYARAN
        do {
            if (bahasa == 1) {
                cout << "Uang pembayaran : Rp";
            } else {
                cout << "Payment amount  : Rp";
            }

            while (!(cin >> uang) || uang < 0) {
                if (bahasa == 1) {
                    cout << "Input tidak valid! Masukkan uang lagi: Rp";
                } else {
                    cout << "Invalid input! Enter payment again: Rp";
                }

                cin.clear();
                cin.ignore(10000, '\n');
            }

            if (uang < totalBayar) {
                if (bahasa == 1) {
                    cout << "Pembayaran belum mencukupi!" << endl;
                    cout << "Kekurangan : Rp" << totalBayar - uang << endl;
                } else {
                    cout << "Insufficient payment!" << endl;
                    cout << "Remaining amount : Rp" << totalBayar - uang << endl;
                }
            }

        } while (uang < totalBayar);

        kembalian = uang - totalBayar;

        if (bahasa == 1) {
            cout << "Kembalian      : Rp" << kembalian << endl;
            cout << "Status         : Pembayaran Berhasil" << endl;
            cout << "----------------------------------------" << endl;
            cout << "   Terima kasih telah memesan tiket!    " << endl;
        } else {
            cout << "Change         : Rp" << kembalian << endl;
            cout << "Status         : Payment Successful" << endl;
            cout << "----------------------------------------" << endl;
            cout << "    Thank you for booking with us!      " << endl;
        }

        cout << "========================================" << endl;

        // PENGULANGAN PEMESANAN
        if (bahasa == 1) {
            cout << "\nApakah ingin memesan tiket lagi? (Y/T): ";
        } else {
            cout << "\nDo you want to book another ticket? (Y/T): ";
        }

        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y');

    // HALAMAN PENUTUP
    cout << "\n========================================" << endl;

    if (bahasa == 1) {
        cout << "          TIKET BUS SEJAHTERA           " << endl;
        cout << "========================================" << endl;
        cout << "    TERIMA KASIH TELAH MENGGUNAKAN      " << endl;
        cout << "          LAYANAN KAMI                  " << endl;
        cout << "       SEMOGA SELAMAT SAMPAI TUJUAN     " << endl;
    } else {
        cout << "         SEJAHTERA BUS TICKET           " << endl;
        cout << "========================================" << endl;
        cout << "       THANK YOU FOR USING OUR          " << endl;
        cout << "              SERVICE                   " << endl;
        cout << "       HAVE A SAFE JOURNEY!             " << endl;
    }

    cout << "========================================" << endl;

    if (bahasa == 1) {
        cout << "\nTekan ENTER untuk keluar...";
    } else {
        cout << "\nPress ENTER to exit...";
    }

    cin.ignore();
    cin.get();

    return 0;
}
