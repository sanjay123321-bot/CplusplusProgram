//function program calculator
#include <iostream>
using namespace std;
void sum(int,int);
void subtract(int, int);
void mult(int,int);
void divide(int,int);
 int a,b;
int main()
{

    cout<<"Enter two numbers ";
    cin>>a>>b;
   sum(a,b);
   subtract(a,b);
   mult(a,b);
   divide(a,b);
    return 0;
}
void sum(int a, int b)
{
    cout<<"sum of two value is: "<<a+b<<endl;
}
void subtract(int a, int b)
{
    cout<<"subtract of two value is: "<<a-b<<endl;
}

void mult(int a, int b)
{
    cout<<"subtract of two value is: "<<a*b<<endl;
}
void divide(int a, int b)
{

    cout<<"subtract of two value is: "<<a/b<<endl;
}
