#include <iostream>
using namespace std;
int main() {
    int A, B;
    cout << "masukkan nilai A:";
    cin >> A;
    cout << "masukkan nilai B:";
    cin >> B;
    if (A > B) 

        cout << "hasil: " << A-B << endl;
   
     else if (A < B) 

        cout << "hasil: " << B-A << endl;

     else 

        cout << "hasil: " << A+B << endl;
    
    
    return 0;
}