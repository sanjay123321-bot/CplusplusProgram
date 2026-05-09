//wap to accept three number and find out the largest no
#include <iostream>
using namespace std;
int main ()
{

int n1,n2,n3;
cout<<"enter a N1, n2, n3 ";
cin>>n1>>n2>>n3;
if(n1>n2 && n1>n3)
{
 cout<<n1<< " is largest no"<<endl;
}
else if(n2>n1 && n2>n3)
{
  cout<<n2<< " is largest no"<<endl;
}
else if(n3>n1 && n3>n2)
{
   cout<<n3<< " is largest no"<<endl;
}
else{

   cout<< " both are equal"<<endl;
}

return 0;
}



