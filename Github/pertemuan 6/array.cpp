#include <iostream>
using namespace std;

int main() 
{

    int nilai [5];

    int x = 5, y = 3;
    nilai [4] = x;

    cout << "nilai sebelumnya:" << nilai [4] << endl;

    int y = 10;
    nilai [4] = y;
    cout << "nilai setelahnya:" << nilai [4];

    return 0;
}