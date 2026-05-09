//while loop print 1 2 3 4 5 6 7 .......100
#include <iostream>
using namespace std;

int main()
 {
    int i,n;
    cout<<"enter a no u want to loop execute";
cin>>n;

 i=1; //inilization

while(i<=n)
{
    cout<<i<<"\t";
     //i=i+1;
    i=i+2;
}

return 0;

}
