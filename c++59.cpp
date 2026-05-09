//call by  value
#include <iostream>
using namespace std;
void swap(int,int);
// call by value method
void swap(int x, int y)
{
    int t = x;
    x = y;
    y = t;
    cout << "After Swapping in function x: " << x
         << ", y: " << y << endl;
}

// Driver Code
int main()
{
    //int x = 1, y = 2;
    int x,y;
    cout<<"enter x and y value";
    cin>>x>>y;

    cout << "Before Swapping: ";
    cout << "x: " << x << ", y: " << y << endl;

    swap(x, y);
    return 0;
}
