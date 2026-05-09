//loop print 20 19 18 17 16 15 14 13 12 11 10 9 8.........3 2 1
#include <iostream>
using namespace std;

int main()
 {
 int i,n;
 cout<<"enter a number you want to loop execute"<<endl;
 cin>>n;

for(i=n;i>0;i--)
{
   cout<<i<<endl;

}

/*for(i=n;i>0;i=i-2)
{
   cout<<i<<endl;

}*/

//for(i=n;i>0;i+=2)

return 0;

}
