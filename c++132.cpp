#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;
      string name,course;
      float fee ;

    Student(int rollno, int age, string name, string course, float fee) //this pointer
    {
      /* age=age;
        name=name;
        course=course;
        fee=fee;*/
     this->rollno=rollno;
        this->age=age;
        this->name=name;
        this->course=course;
        this->fee=fee;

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


    return 0;
}
