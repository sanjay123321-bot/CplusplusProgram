#include <iostream>
#include <fstream>
using namespace std;
int main () {
  string message;
  ifstream filestream("c:\\raja\\z1.txt");
  if (filestream.is_open())
  {
    while ( getline (filestream,message ))
    {
      cout << message <<endl;
    }
    filestream.close();
  }
  else {
      cout << "File opening is fail."<<endl;
    }
  return 0;
}
