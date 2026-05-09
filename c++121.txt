#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;//data member (also instance variable)
      string name,course;//data member(also instance variable)
      float fee  ;
};
int main()
{
    Student s1; //creating an object of Student
    s1.rollno = 201;
    s1.age=15;
    s1.name = "abhishek";
    s1.course="c++";
    s1.fee=8000;
    cout<<"my rollno is:" <<s1.rollno<<endl;
    cout<<"my age is:" <<s1.age<<endl;
    cout<<"my name is:" <<s1.name<<endl;
    cout<<"my course  is:" <<s1.course<<endl;
    cout<<"my fee is:" <<s1.fee<<endl;

    return 0;
}
