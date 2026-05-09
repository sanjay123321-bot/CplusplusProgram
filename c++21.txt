// nested if
#include <iostream>

using namespace std;

int main()
{
int n1;
cout<<"enter a number"<<endl;
cin>>n1;
if(n1>0)
{
    if(n1>=18)
    {
cout<<"eligible for vote"<<endl;
    }
    else
    {
cout<<"not eligible for vote"<<endl;
    }

}
else
{
    cout<<" number is negative"<<endl;
}



return 0;

}
