#include <iostream>
using namespace std;
void change(int data);
int main()
{
int data=3 ;
change(data);
cout << "Value of the original value data is: " << data<< endl;
return 0;
}
void change(int data)
{
data = 5;
cout << "Value of the change value data is: " << data<< endl;
}
