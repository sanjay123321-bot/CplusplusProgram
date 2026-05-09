#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;
      string name,course;
      float fee ;

    Student(int r, int a, string n, string c, float f)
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
    Student s1=Student(1,21,"ram","python",23.45);

       s1.display();
    Student s2=Student(2,19,"sanjeet","dca",43.45);

       s2.display();


    return 0;
}
