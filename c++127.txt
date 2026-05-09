#include <iostream>
using namespace std;
class Student {
   public:
      int rollno[3],age[3];
      string name[3],course[3];
      float fee[3];

      void accept()
      {
        for( int i=0;i<3;i++)
        {

        cout<<"enter a rollno ";
    cin>>rollno[i];
         cout<<"enter a age ";
    cin>>age[i];
         cout<<"enter a name ";
    cin>>name[i];
         cout<<"enter a course ";
    cin>>course[i];
         cout<<"enter a fee ";
    cin>>fee[i];
        }

      }
      void display() // display student details
      {
        for(int i=0;i<3;i++)
        {
cout<<"my rollno is:" <<rollno[i]<<endl;
    cout<<"my age is:" <<age[i]<<endl;
    cout<<"my name is:" <<name[i]<<endl;
    cout<<"my course  is:" <<course[i]<<endl;
    cout<<"my fee is:" <<fee[i]<<endl;
      }
      }
};
int main()
{
    Student s1; //creating an  array object of Student
           s1.accept();
       s1.display();


    return 0;
}
