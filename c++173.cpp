#include <iostream>
#include <cstring>
using namespace std;
 int main ()
{
  char fname[25];
  char lname[25];
char buffer[50];
  cout<<"enter first name "<<endl;
  //cin>>fname;
  cin.getline(fname, 25);
  cout<<" enter second name "<<endl;
  //cin>>lname;
  cin.getline(lname, 25);
   strcpy(buffer, fname);
  cout<<"copy Full Name is: "<<buffer<<endl;

  strcat(fname, lname);

 cout<<"Full Name is: "<<fname<<endl;
 cout << "Length of String = " << strlen(fname)<<endl;

  return 0;
}
