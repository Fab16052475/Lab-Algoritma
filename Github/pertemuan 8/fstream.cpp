#include <iostream>
#include <fstream>
using namespace std;
int main (){
    ofsteream myfile;
    myfile.open("test.exe", ios::app);
    cout<<"operasi file ofstream"<<endl;
    cout<<"........................"<<endl;
    if(myfile.fail())
    {
        myfile<<"belajar operasi file ofsteam "<<endl;
        myfule.close();
        cout<< "text tealah ditulis ke dalam file"<<endl;
    )else{
        cout<<"file tidak ditemukan"<<endl;
    
    }
    getchar
    return 0;
}