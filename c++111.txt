#include <iostream>
using namespace std;
int main()
{
 int *p;
 int a=8;
 int **q;
 p=&a;
 q=&p;
cout << "The value of q is : " <<*q<<endl;
cout << "The value of q is : " <<&q<<endl;
cout << "The value of q is : " <<*p<<endl;
cout << "The value of q is : " <<&p<<endl;
cout << "The value of q is : " <<**q<<endl;
return 0;
}
