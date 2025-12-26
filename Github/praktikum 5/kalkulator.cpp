#include <iostream>
using namespace std;
int main() {
    double A, B;
    char op;
    cout << "masukkan angka pertama (A) :";
    cin >> A;
    cout << "masukkan operator (+, -, *, /) :";
    cin >> op;
    cout << "masukkan angka kedua (B):";
    cin >> B;

    if (op == '+') {

        cout << "Hasil: " << A + B << endl;
    } else if (op == '-') {
        cout << "Hasil: " << A - B << endl;
    } else if (op == '*') {
        cout << "Hasil: " << A * B << endl;
    } else if (op == '/') {
        if (B != 0) {
            cout << "Hasil: " << A / B << endl;
        } else {
            cout << "Error: Pembagian dengan nol tidak diperbolehkan." << endl;
        }
    } else {
        cout << "Error: Operator tidak valid." << endl;
    }
    return 0;
}