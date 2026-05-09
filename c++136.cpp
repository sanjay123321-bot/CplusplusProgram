#include <iostream>
using namespace std;
#include <cmath>

class mathexample
{

public:
int n1,n2,n3,n4,age;
float n5, fee;
void accept()
{
cout<<"enter n1, n2,n3,n4 value ";
cin>>n1>>n2>>n3>>n4;
cout<<"enter n5 value in decimal ";
cin>>n5;
cout<<"enter age in negative value  ";
cin>>age;
cout<<"enter fee ";
cin>>fee;
}
  void display()
  {
cout<<" absolute value age is: "<<abs(age)<<endl;
cout<<" squareroot value n5 is: "<<sqrt(n5)<<endl;
cout<<" cuberoot value n5 is: "<<cbrt(n5)<<endl;
cout<<" power  value n1 and n2 is: "<<pow(n1,n2)<<endl;
cout<<" expontial  value n3 is: "<<exp(n3)<<endl;
cout<<" natural logarithm  value n3 is: "<<log(n3)<<endl;
  cout<<" base 10 logarithm  value n3 is: "<<log10(n3)<<endl;
  cout<<" base2 logarithm  value n3 is: "<<log2(n3)<<endl;
    cout<<" sin value  is: "<<sin(n5)<<endl;
      cout<<" cos value  is: "<<cos(n5)<<endl;
cout<<" Tan value  is: "<<tan(n5)<<endl;
  cout<<" asin value  is: "<<asin(n5)<<endl;
      cout<<" acos value  is: "<<acos(n5)<<endl;
cout<<" aTan value  is: "<<atan(n5)<<endl;
 cout<<" sinh value  is: "<<sinh(n5)<<endl;
      cout<<" cosh value  is: "<<cosh(n5)<<endl;
cout<<" Tanh value  is: "<<tanh(n5)<<endl;

 cout<<" floor  value fee is: "<<floor(fee)<<endl;
  cout<<" ceil  value fee is: "<<ceil(fee)<<endl;
    cout<<" round  value fee is: "<<round(fee)<<endl;

  }
};

int main()
{
    mathexample g;
  g.accept();
    g.display();
    return 0;
}
