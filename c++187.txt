#include <fstream>
#include <iostream>
using namespace std;
int main () {
   char input[75];
   int age;
   float fee;
   ofstream os;
   os.open("c:\\raja\\z2.txt");
   cout <<"Writing to a text file:" << endl;
   cout << "Please Enter your name: ";
   cin.getline(input, 100);
   os << input << endl;
   cout << "Please Enter your age: ";
   cin >> age;
   os << age << endl;
    cout << "Please Enter your fee: ";
   cin >> fee;
      os << fee << endl;
   os.close();
   ifstream is;
   string line;
   is.open("c:\\raja\\z2.txt");
   cout << "Reading from a text file:" << endl;
   while (getline (is,line))
   {
   cout << line << endl;
   }
   is.close();
   return 0;
}
