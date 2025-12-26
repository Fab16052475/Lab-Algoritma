#include <iostream>
using namespace std;
int main() {

    int angka;
    cout << "Masukkan sebuah angka: ";
    cin >> angka;
    if (angka % 2 == 0) 
        cout << "angka tersebut adalah genap." << endl;
    else 
        cout << "angka tersebut adalah ganjil." << endl;
   
    return 0;

    }
