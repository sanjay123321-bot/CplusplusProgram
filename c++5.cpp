//calculator program
#include <iostream>  
using namespace std;  
int main( )
{  
    int num1,num2,total,subtract,multiply,divide,rem; // declare variable
  cout<<"enter a first value ";
  cin>>num1;
  cout<<"enter a second value ";
  cin>>num2;
  total=num1+num2;
  subtract=num1-num2;
  multiply=num1*num2;
  divide=num1/num2;
  rem=num1%num2;

   cout<<"num1 value is:"<<num1<<endl;
   cout<<"num2 value is:"<<num2<<endl;
   cout<<"total:"<<total<<endl;
   cout<<"subtract: "<<subtract<<endl;
   cout<<"multiply : "<<multiply<<endl;
   cout << "divide value " <<divide << endl;  
    cout << "remender value   is: " <<rem << endl; 
    return 0;
}  
