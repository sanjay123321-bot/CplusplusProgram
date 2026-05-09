#include <iostream>
#include <fstream>
using namespace std;
int main () {
  ofstream filestream("c:\\raja\\z1.txt");
  if (filestream.is_open())
  {
    filestream << "Welcome to abhishek.\n";
    filestream << "welcome to c++.\n";
    filestream.close();
  }
  else cout <<"File opening is fail.";
  return 0;
}
