//function program
#include <iostream>
using namespace std;
int sum(int, int);
int subtract(int,int);
int multiply(int,int);
int divide(int,int);
int reminder(int,int);
int main()
{
    int a,b,resultadd, resultsub,resultmult,resultdiv;
     cout<<"Enter two numbers: ";
    cin>>a>>b;
   resultadd = sum(a,b);
    cout<<"The sum is : "<<resultadd<<endl;
     

      resultsub = subtract(a,b);
    cout<<"The subtract is : "<<resultsub<<endl;

      resultmult = multiply(a,b);
    cout<<"The multiplication is : "<<resultmult<<endl;

      resultdiv = divide(a,b);
    cout<<"The divide  is : "<<resultdiv<<endl;

    cout<<"The remender is : "<<reminder(a,b)<<endl;

    return 0;
}
int sum(int a, int b)
{
    return a+b;
}
int subtract(int a, int b)
{
    return a-b;
}
int multiply(int a, int b)
{
    return a*b;
}
int divide(int a, int b)
{
    return a/b;
}
int reminder(int a, int b)
{
return a%b;
}
