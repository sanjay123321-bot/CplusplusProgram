#include <iostream>
#include<string.h>
using namespace std;
/*int main()
{
string name; // variable declaration
cout << "Enter your name :" <<endl;
cin>>name;
cout<<"\nHello "<<name;
return 0;
}*/

int main()
{
string name; // variable declaration.
cout << "Enter your name :" <<endl;
getline(cin,name); // implementing a getline() function
cout<<"\nHello "<<name;
return 0;
}

