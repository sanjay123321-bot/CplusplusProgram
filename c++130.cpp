#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;
      string name,course;
      float fee ;

    Student()
       {
        rollno=1001;
        age=21;
        name="tanishq";
        course="c++";
        fee=8000.00;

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
    Student s1 ;

       s1.display();

    return 0;
}
