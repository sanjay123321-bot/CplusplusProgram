#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;
      string name,course;
      static int centercode;

    Student(int rollno, int age, string name, string course)
       {
        this->rollno=rollno;
        this->age=age;
        this->name=name;
        this->course=course;

        }

      void display() // display student details
      {
        cout<<"my rollno is:" <<rollno<<endl;
    cout<<"my age is:" <<age<<endl;
    cout<<"my name is:" <<name<<endl;
    cout<<"my course  is:" <<course<<endl;
      }
      static void staticdisplay() //static function
      {
    cout<<"my center code  is:" <<centercode<<endl;
      }
};
 int Student::centercode=1640;
int main()
{
    Student s1=Student(1,21,"ram","python");
    Student::staticdisplay() ;
       s1.display();

    return 0;
}
