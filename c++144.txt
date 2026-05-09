#include <iostream>
using namespace std;

class Faculty
{
    public:
    int id;
    char name[100];
    char mobileno[10];
    void set_p()
    {
        cout << "Enter the Id:";
        cin >> id;
        cout << "Enter the Name:";
        cin >> name;
        cout << "Enter the mobile no:";
        cin >> mobileno;
    }

    void display_p()
    {
        cout <<"Id: "<< id <<endl;
        cout<< "\nName: " << name <<endl;
        cout<<"mobile no is "<<mobileno<<endl;
    }
};

class Student : public Faculty
{
   public:
    char stdname[50],course[50];
    int fee;
     void set_s()
    {
        set_p();
         cout << "Enter the student Name: ";
        cin >> stdname;
        cout << "Enter the Course Name: ";
        cin >> course;
        cout << "Enter the Course Fee: ";
        cin >> fee;
    }

    void display_s()
    {
        display_p();
        cout<<" student name: "<<stdname<<endl;
        cout <<"Course: "<< course<<endl;
        cout << "\nFee: " << fee << endl;
    }
};

int main()
{
    Student s;
    s.set_s();
    s.display_s();
    return 0;
}
