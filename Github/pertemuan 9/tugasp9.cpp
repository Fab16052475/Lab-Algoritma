#include <iostream>
using namespace std;

int main() {
    int A[10][10], B[10][10], C[10][10];
    int r1, c1, r2, c2;
    int pilih;

    cout << "1. Penjumlahan\n";
    cout << "2. Pengurangan\n";
    cout << "3. Perkalian\n";
    cout << "Pilih: ";
    cin >> pilih;

    cout << "Masukkan baris matriks A: ";
    cin >> r1;
    cout << "Masukkan kolom matriks A: ";
    cin >> c1;

    cout << "Masukkan baris matriks B: ";
    cin >> r2;
    cout << "Masukkan kolom matriks B: ";
    cin >> c2;

    // Validasi sederhana
    if ((pilih == 1 || pilih == 2) && (r1 != r2 || c1 != c2)) {
        cout << "Ukuran harus sama untuk tambah/kurang!\n";
        return 0;
    }

    if (pilih == 3 && c1 != r2) {
        cout << "Kolom A harus sama dengan baris B untuk perkalian!\n";
        return 0;
    }

    cout << "\nInput Matriks A:\n";
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            cin >> A[i][j];

    cout << "\nInput Matriks B:\n";
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            cin >> B[i][j];

    // Operasi
    if (pilih == 1) { // Penjumlahan
        for (int i = 0; i < r1; i++)
            for (int j = 0; j < c1; j++)
                C[i][j] = A[i][j] + B[i][j];
    }
    else if (pilih == 2) { // Pengurangan
        for (int i = 0; i < r1; i++)
            for (int j = 0; j < c1; j++)
                C[i][j] = A[i][j] - B[i][j];
    }
    else if (pilih == 3) { // Perkalian
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                C[i][j] = 0;
                for (int k = 0; k < c1; k++)
                    C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "\nHasil:\n";
    int rr = (pilih == 3 ? r1 : r1);
    int cc = (pilih == 3 ? c2 : c1);

    for (int i = 0; i < rr; i++) {
        for (int j = 0; j < cc; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}