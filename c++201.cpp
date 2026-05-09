#include <iostream>
#include <fstream>
using namespace std;

int  main()
{

  char text[200];

  fstream file;
  file.open ("c:\\raja\\p4.txt", ios::out | ios::in );
  //file.open ("c:\\raja\\p4.txt");

  cout << "Write text to be written on file." << endl;
  cin.getline(text, sizeof(text));

  // Writing to file
  file << text << endl;

  // Reading from file
  file >> text;
  cout << text << endl;

  //closing the file
  file.close();
  return 0;
}
