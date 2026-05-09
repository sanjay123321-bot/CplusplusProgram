#include <iostream>  
using namespace std;  
int main( )
{  
    int num1,num2,total,subtract,multiply,divide,rem,choice;
  cout<<"enter first and second value";
  cin>>num1>>num2;
  cout<<"1 for addition"<<endl;
  cout<<"2 for subtraction"<<endl;
  cout<<"3 for multiplication"<<endl;
  cout<<"4 for division"<<endl;
  cout<<"5 for remender"<<endl;
   cout<<"enter a choice for operation";
  
cin>>choice;
cout<<"num1 value is:"<<num1<<endl;
 cout<<"num2 value is:"<<num2<<endl;

if(choice==1)
{
  total=num1+num2;
  cout<<"total:"<<total<<endl;
}
else if(choice==2)
{
subtract=num1-num2;
  cout<<"subtract: "<<subtract<<"\n";
}
else if(choice==3)
{
  multiply=num1*num2;
  cout<<"multiply : "<<multiply<<endl;
}
else if(choice==4)
{
  divide=num1/num2;
  cout << "divide value " <<divide << endl;  

}
else if(choice==5)
{
  rem=num1%num2;
  cout << "remender value   is: " <<rem << endl; 
}
else{
    cout<<"invalid choice , please choice 1 to 5";

}
    return 0;
}  
