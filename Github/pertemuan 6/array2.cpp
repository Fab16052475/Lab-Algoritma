#include <iostream>
using namespace std;
int main() {
    int nilai [5]; 
    int x = 5, y = 3;
    nilai [4] = x;
    cout << " nilai sebelumnya:" << nilai [4] << endl;

    nilai [4] = y;
    cout << " nilai setelahnya:" << nilai [4];

    int ukuranArray;

    cout << endl << "Masukkan ukuran array: ";
    cin >> ukuranArray;

    int angka[ukuranArray];

    angka [1] = 3;
    cout << angka [1];

    return 0;
}