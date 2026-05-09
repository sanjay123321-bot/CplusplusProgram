#include <iostream>
#include <cstring>
using namespace std;
int main ()
{
  char fname[20];
  char lname[20];
  cout<<"enter first name "<<endl;
  cin>>fname;
  cout<<" enter second name "<<endl;
  cin>>lname;
  if(strcmp (fname,lname) != 0)
  {
 cout<<"first and last name not equal !!"<<endl;
  }
  else{

 cout<<"first and last name are equal !!"<<endl;

  }
  return 0;
}
