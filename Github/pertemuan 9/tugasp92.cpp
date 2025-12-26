#include <iostream>
using namespace std;

int main() {
    int banyakJenis;
    char kode;
    int banyakBeli;
    int harga, jumlah, total = 0;
    
    cout << "GEROBAK FRIED CHICKEN\n";
    cout << "----------------------\n";
    cout << "Kode   Jenis   Harga\n";
    cout << "D      Dada    2500\n";
    cout << "P      Paha    2000\n";
    cout << "S      Sayap   1500\n\n";

    cout << "Banyak Jenis : ";
    cin >> banyakJenis;

    cout << "\n================ HASIL ================\n";
    cout << "No  Jenis  Harga  Banyak  Jumlah\n";

    for(int i = 1; i <= banyakJenis; i++){
        cout << "\nJenis ke-" << i << "\n";
        cout << "Kode Potong (D/P/S): ";
        cin >> kode;

        cout << "Banyak Beli        : ";
        cin >> banyakBeli;

        // Tentukan harga berdasarkan kode
        if(kode == 'D' || kode == 'd'){
            harga = 2500;
        } else if(kode == 'P' || kode == 'p'){
            harga = 2000;
        } else if(kode == 'S' || kode == 's'){
            harga = 1500;
        } else {
            cout << "Kode tidak valid!\n";
            i--;
            continue;
        }

        jumlah = harga * banyakBeli;
        total += jumlah;

        cout << i << "   " << kode << "      " << harga 
             << "     " << banyakBeli << "     " << jumlah << "\n";
    }

    float pajak = total * 0.10;
    float totalBayar = total + pajak;

    cout << "\n---------------------------------------\n";
    cout << "Jumlah Bayar : Rp " << total << "\n";
    cout << "Pajak 10%    : Rp " << pajak << "\n";
    cout << "Total Bayar  : Rp " << totalBayar << "\n";
    cout << "---------------------------------------\n";

    return 0;
}