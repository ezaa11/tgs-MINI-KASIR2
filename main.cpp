
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int pilihan, jumlah;
    int harga, total, bayar, kembalian;

    cout << "====================================\n";
    cout << "          PROGRAM MINI KASIR        \n";
    cout << "====================================\n";

    cout << "DAFTAR MENU MAKANAN\n";
    cout << "1. Soto  : Rp15000\n";
    cout << "2. Rawon : Rp20000\n";
    cout << "====================================\n";

    cout << "Pilih menu (1/2) : ";
    cin >> pilihan;

    if (pilihan == 1) {
        cout << "Menu       : Soto\n";
        harga = 15000;
    }
    else if (pilihan == 2) {
        cout << "Menu       : Rawon\n";
        harga = 20000;
    }
    else {
        cout << "Pilihan tidak tersedia!\n";
        return 0;
    }

    cout << "Harga      : Rp" << harga << endl;

    cout << "Jumlah beli: ";
    cin >> jumlah;

    total = harga * jumlah;

    cout << "====================================\n";
    cout << "             STRUK KASIR            \n";
    cout << "====================================\n";

    cout << "Total harga : Rp" << total << endl;

    cout << "Uang bayar  : Rp";
    cin >> bayar;

    if (bayar >= total) {
        kembalian = bayar - total;

        cout << "Kembalian   : Rp" << kembalian << endl;
        cout << "Terima kasih sudah membeli!\n";
    }
    else {
        cout << "Uang pembayaran tidak cukup!\n";
    }

    cout << "====================================\n";

    return 0;
}
