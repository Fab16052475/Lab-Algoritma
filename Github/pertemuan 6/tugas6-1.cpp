#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah angka: ";
    cin >> n;

    int angka[n];
    int balik[n];

    // Input elemen array
    for (int i = 0; i < n; i++) {
        cout << "Masukkan angka ke-" << i + 1 << ": ";
        cin >> angka[i];
    }

    // Membalik urutan array
    for (int i = 0; i < n; i++) {
        balik[i] = angka[n - 1 - i];
    }

    // Tampilkan array asli
    cout << "\nArray asli: ";
    for (int i = 0; i < n; i++) {
        cout << angka[i] << " ";
    }

    // Tampilkan array yang sudah dibalik
    cout << "\nArray dibalik: ";
    for (int i = 0; i < n; i++) {
        cout << balik[i] << " ";
    }

    cout << endl;
    return 0;
}