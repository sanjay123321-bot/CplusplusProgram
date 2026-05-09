#include<iostream>
using namespace std;
int main()
{
/*int n1,n2,n3;

n1 = 0;
n2 = 1;

cout<<n1<<endl<<n2<<endl;
n3 = 1;
while(n3<=10)
{
n3 = n1 + n2;
n1 = n2;
n2= n3;
cout<<n3<<endl;
n3++;*/

 int n1=0,n2=1,n3,i,number;
 cout<<"Enter the number of elements: ";
 cin>>number;
 cout<<n1<<endl;
 cout<<n2<<endl; //printing 0 and 1
 i = 1;
while(i<=number)
{
n3 = n1 + n2;
cout<<n3<<endl;
n1 = n2;
n2= n3;

i++;

}
return 0;
}
