//function program recursion
#include <iostream>
using namespace std;
int fact (int);
int main()
{
    int n,f;
    cout<<"Enter the number whose factorial you want to calculate? ";
    cin>>n;
    f = fact(n);
    cout<<"factorial = "<<f<<endl;
    return 0;
}
int fact(int n)
{
    if(n<0)
    {
        return(-1);/*wrong value*/
    }
    if( n == 0)
    {
        return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}
