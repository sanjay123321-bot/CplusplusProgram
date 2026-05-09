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
{
    Student s1[3]; //creating an  array object,it will take values 0,1 and 2
    s1[0].accept(); //calling a function
  s1[0].display();
    s1[1].accept(); //calling a function
  s1[1].display();
    s1[2].accept(); //calling a function
    s1[2].display();

    return 0;
}
