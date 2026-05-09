#include<iostream>
using namespace std;
int  main()
{
string r = "ram kumar rai";
string m = "shyam" ;
cout<<"Before  swap r contains " << r <<"\n";
cout<<"Before  swap m contains " << m <<"\n";
r.swap(m);
cout<< "After  swap r contains " << r <<"\n";
cout<< "After  swap m contains " << m<<"\n";

 int k= r.compare(m);
    if(k==0)
         cout<<"Both the strings are equal";
     else
       cout<<"Both the strings are unequal";
int size = r.size();
cout << "length of the string is :" <<size<<endl;
int len = r.length();
cout<< "length of the string is : " << len<<endl;
r.replace(5,3,m);
cout << "After replacement, string is :"<<r<<'\n';

return 0;
}
