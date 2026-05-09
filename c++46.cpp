#include <iostream>
using namespace std;
int main()
{
label:

      cout<<"Enter your age:\n";
      int age;
      cin>>age;
      if (age >0)
        {

              cout<<"correct age";

      }
      else
      {
             cout<<"incorrect age, please enter age again\n";
              goto label;
      }
}
