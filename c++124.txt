#include <iostream>
using namespace std;
class Student {
   public:
      int rollno,age;//data member (also instance variable)
      string name,course;//data member(also instance variable)
      float fee  ;
      void accept()
      {
        cout<<"enter a rollno ";
    cin>>rollno;
         cout<<"enter a age ";
    cin>>age;
         cout<<"enter a name ";
    cin>>name;
         cout<<"enter a course ";
    cin>>course;
         cout<<"enter a fee ";
    cin>>fee;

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
//creating object
{
    Student s1, s2,s3; //creating an object of Student
    s1.accept(); //calling a function
  s1.display();
    s2.accept(); //calling a function
  s2.display();
    s3.accept(); //calling a function
    s3.display();


    return 0;
}
