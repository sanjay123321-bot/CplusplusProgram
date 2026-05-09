#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;//data member (also instance variable)
      string name,course;//data member(also instance variable)
      float fee  ;
      void accept(int r, int a, string n, string c, float f) //function with argument
      {
    rollno=r;
    age=a;
    name=n;
    course=c;
    fee=f;

      }
      void display() // display student details
      {
    cout<<"my rollno is:" <<rollno<<endl;
    cout<<"my age is:" <<age<<endl;
    cout<<"my name is:" <<name<<endl;
    cout<<"my course  is:" <<course<<endl;
    cout<<"my fee is:" <<fee<<endl;
      }
};
int main()
{
    Student s1,s2; //creating an object of Student
    s1.accept(201,15,"tanishaq","c++",666); //calling a function
    s2.accept(202,15,"hasan","c++",888);
    s1.display();
    s2.display();


    return 0;
}
