#include <iostream>
using namespace std;

int factorial(int n){
int hasil = 1;
for (int i = 1; i <= n; i++) {
    hasil *= i;

}

return hasil;

}
int main (){

    int x ;
    cout << "Masukkan angka untuk dihitung: ";
    cin >> x;
    cout << "Faktorial dari " << x << " adalah " << factorial(x) << endl;
    return 0;

}