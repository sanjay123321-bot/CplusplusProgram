#include <iostream>
using namespace std;
void printname(char *name)
{
cout << "Name is :" <<name<<endl;
}

int main()
{
    char s[20];  // array declaration
    void (*ptr)(char*);  // function pointer declaration
    ptr=printname;  // storing the address of printname in p.
    cout << "Enter the name of the person: " <<endl;
    cin>>s;

    ptr(s);  // calling printname() function
   return 0;
}
