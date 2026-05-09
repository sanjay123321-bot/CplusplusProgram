//goto statement example
#include <iostream>
using namespace std;
int main()
{
    int age;
ineligible:
         cout<<"You are not eligible to vote!\n";
      cout<<"Enter your age:\n"; // display message

      cin>>age; // accept the value
      if (age < 18){
              goto ineligible;
      }
      else
      {
              cout<<"You are eligible to vote!";
      }
}
