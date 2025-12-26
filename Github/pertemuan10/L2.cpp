#include <iostream>
using namespace std;

double konversiSuhu(char dari, char ke, double nilai) {
    if (dari == 'C' && ke == 'F')
        return (nilai * 9/5) + 32;
    else if (dari == 'C' && ke == 'K')
        return nilai + 273;

    else if (dari == 'F' && ke == 'C')
        return (nilai - 32) * 5/9;
    else if (dari == 'F' && ke == 'K')
        return (nilai - 32) * 5/9 + 273;

    else if (dari == 'K' && ke == 'C')
        return nilai - 273;
    else if (dari == 'K' && ke == 'F')
        return (nilai - 273) * 9/5 + 32;

    return nilai;
}

int main() {
    char dari, ke;
    double nilai;

    cout << "Masukkan jenis suhu (C/F/K): ";
    cin >> dari;

    cout << "Masukkan nilai suhu: ";
    cin >> nilai;

    cout << "Konversi ke suhu (C/F/K): ";
    cin >> ke;

    cout << "Hasil konversi = "
         << konversiSuhu(dari, ke, nilai);

    return 0;
}