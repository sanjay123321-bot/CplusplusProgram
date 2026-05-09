//Access Specifiers Implement Abstraction:
#include <iostream>
#include<math.h>
using namespace std;
int main()
{
 int n, power,result,result1;
 cout<<"enter number ";
 cin>>n;
 cout<<"enter power ";
 cin>>power;
result = pow(n,power);         // pow(n,power) is the  power function
cout << "Cube of n is : " <<result<<endl;
result1 = sqrt(n);         // sqrt function
cout << "sqrt of n is : " <<result1<<endl;
   return 0;
}
