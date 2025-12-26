#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah angka: ";
    cin >> n;

    int angka[n];

    // Input elemen array
    for (int i = 0; i < n; i++) {
        cout << "Masukkan angka ke-" << i + 1 << ": ";
        cin >> angka[i];
    }

    // Inisialisasi nilai terbesar dan terkecil
    int terbesar = angka[0];
    int terkecil = angka[0];

    // Mencari nilai terbesar dan terkecil
    for (int i = 1; i < n; i++) {
        if (angka[i] > terbesar)
            terbesar = angka[i];
        if (angka[i] < terkecil)
            terkecil = angka[i];
    }

    // Output hasil
    cout << "\nNilai terbesar: " << terbesar << endl;
    cout << "Nilai terkecil: " << terkecil << endl;

    return 0;
}