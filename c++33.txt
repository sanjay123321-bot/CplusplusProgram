// wap to accept any number and find out the sum of the number
#include <iostream>
using namespace std;

int main()
 {
    int i,number;
    int sum=0;

    cout<<"enter a number";
    cin>>number;
    for(i=1;i<=number;i++)
    {
       cout<<i<<endl;
       sum=sum+i;

    }
  cout<<" total loop value is:"<<sum<<endl;
    return 0;
    }
