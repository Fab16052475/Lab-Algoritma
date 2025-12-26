#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan berapa nilai yang ingin di-input: ";
    cin >> n;

    float nilai[n], total = 0;

    for (int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
        total += nilai[i];
    }

    float rata = total / n;
    cout << "Rata - rata nilai: " << rata << endl;

    return 0;
}