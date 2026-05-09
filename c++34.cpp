//even no odd no sum
#include <iostream>
using namespace std;

int main()
 {   int i,n;
    int even=0;
    int odd=0;
    cout<<"enter any number";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            even=even+i;
        }
        else{
            odd=odd+i;
        }
    }
    cout<<"total of even is :"<<even<<endl;
      cout<<"total of odd is :"<<odd<<endl;
    return 0;
}
