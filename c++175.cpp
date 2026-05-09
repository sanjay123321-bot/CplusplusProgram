//Let's see a simple example of data abstraction using classes.
#include <iostream>
using namespace std;
 class Sum
{
    private:
 int x, y, z; // private variables
public:
void add()
{
cout<<"Enter two numbers: ";
cin>>x>>y;
z= x+y;
cout<<"Sum of two number is: "<<z<<endl;
}
};
int main()
{
Sum sm;
sm.add();
/*sm.x=6;
sm.y=4;
sm.z=sm.x+sm.y;
cout<<" x value is: "<<sm.x;
cout<<" y value is: "<<sm.y;
cout<<" x value is: "<<sm.z;
*/
return 0;
}
