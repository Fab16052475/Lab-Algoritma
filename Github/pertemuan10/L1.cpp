#include <iostream>
#include <string>
using namespace std;

int hitungKarakter(string kalimat, char huruf) {
    int jumlah = 0;
    for (int i = 0; i < kalimat.length(); i++) {
        if (kalimat[i] == huruf) {
            jumlah++;
        }
    }
    return jumlah;
}

int main() {
    string kalimat;
    char huruf;

    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    cout << "Masukkan karakter: ";
    cin >> huruf;

    cout << "Jumlah karakter '" << huruf << "' = "
         << hitungKarakter(kalimat, huruf);

    return 0;
}