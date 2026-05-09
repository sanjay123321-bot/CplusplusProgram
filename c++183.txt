#include <iostream>
using namespace std;
class student
{
  public:
  int age;
  void accept()
  {
    cout<<"enter age: ";
    cin>>age;
  try {

    if (age >= 18)
     {
      cout << "eligible for vote.";
    }
    else
    {
      throw (age);
    }
  }
  catch (int myNum)
  {
    cout << "Access denied - You must be at least 18 years old.\n";
    cout << "Age is: " << myNum;
  }
  }
};
int main()
{

student s;
s.accept();
  return 0;
}
