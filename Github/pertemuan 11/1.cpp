#include <iostream>
using namespace std;
int main() 
{
    int ilham, amir,*raka;
    ilham = 75;
    amir = ilham;
    raka = &ilham;
    cout << "Nilai Ilham: " << ilham << endl;
    cout << "Nilai Amir: " << amir << endl;
    cout << "Nilai Raka: " << *raka << endl;
    return 0;
}


int main()
{
    int yofrie = 93;
    int *hadiansyah;
    cout << "Nilai Hadiansyah sekarang: " << *hadiansyah << endl;
    *hadiansayh = 50;
    cout << "Nilai Hadiansyah sekkarang: " << *hadiansyah << endl;
    return 0;
}
/* pointer to pointer */
int main()
{ 
    int ilham;
    int *raka;
    int **amir;
    int ***bob;

    ilham = 75;
    cout << "Nilai Ilham: " << ilham << endl;
    raka = &ilham;
    amir = &raka;
    bob = &amir;
    cout << "Nilai Raka: " << *raka << endl;
    cout << "Nilai Amir: " << **amir << endl;
    cout << "Nilai Bob: " << ***bob << endl;
    return 0;
}
/*string*/