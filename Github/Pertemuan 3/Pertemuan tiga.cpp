#include <iostream>
using namespace std;

int main() {
    int x, y, tambah, kurang, kali, bagi;
    cout << "Masukkan nilai kesatu: ";
    cin >> x;
    cout << "Masukkan nilai kedua: ";
    cin >> y;
    tambah = x + y;
    kurang = x - y;
    kali = x * y;
    bagi = x / y;
    cout << "Hasil Penjumlahan adalah: " << tambah << endl;
    cout << "Hasil Pengurangan adalah: " << kurang << endl;
    cout << "Hasil Perkalian adalah : " << kali << endl;
    cout << "Hasil Pembagian adalah : " << bagi << endl;

    return 0;
}