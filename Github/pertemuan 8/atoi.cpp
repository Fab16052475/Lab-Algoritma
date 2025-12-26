#include <iostream>

#include <cstdlib>

#include <string> 

using namespace std;

int main(){

  // Strings to be used for conversion

  const char* str1 = "200";

  const char* str2 = "1.252";

  const char* str3 = "Welcome";

  const char* str4 = "100 Welcome";

  // using atoi() in C++

  int i1 = atoi(str1);

  int i2 = atoi(str2);

  int i3 = atoi(str3);

  int i4 = atoi(str4);

  cout << "Integer 1 is : " << i1 << endl;

  cout << "Integer 2 is : " << i2 << endl;

  cout << "Integer 3 is : " << i3 << endl;

  cout << "Integer 4 is : " << i4 << endl;

}