// C++ program to swap two
// numbers using without 3rd variable
#include <iostream>
using namespace std;

int main()
{
    int a,b;
 cout<<"enter a value";
 cin>>a;
 cout<<"enter b value";
 cin>>b;
    cout << "Before swapping a = " << a << " , b = " << b
         << endl;

   // applying algorithm
    b = a + b;  //11+22=33
    a = b - a;  //33-11=22
    b = b - a; //33-22=11
    cout << "After swapping a = " << a << " , b = " << b
         << endl;

    return 0;
}
