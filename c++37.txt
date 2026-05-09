//nested program
#include <iostream>
using namespace std;

int main()
 {
    int i;
    for(i=1;i<=20;i++)
    {

       if(i==10)
       {
       continue;

       }
       if(i==15)
       {
           break;
       }
cout<<i<<endl;

    }

    return 0;
}
