// C++ program to swap two
// numbers using 3rd variable
#include <iostream>
using namespace std;

int main()
{
    int a,b,temp;
 cout<<"enter a value";
 cin>>a;
 cout<<"enter b value";
 cin>>b;
    cout << "Before swapping a = " << a << " , b = " << b
         << endl;

    temp = a;
    a = b;
    b = temp;
    cout << "After swapping a = " << a << " , b = " << b
         << endl;

    return 0;
}
