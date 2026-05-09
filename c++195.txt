#include <iostream>
using namespace std;
template<class X,class Y> void fun(X a,Y b)
{
    cout << "Value of a is : " <<a<< endl;
    cout << "Value of b is : " <<b<< endl;
}

int main()
{
   fun(15,77);
   /*int x,y;
   cout<<"enter x and y value: ";
   cin>>x>>y;
   fun(x,y);*/

   return 0;
}
