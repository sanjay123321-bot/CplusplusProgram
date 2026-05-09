//use of constructor
#include <iostream>
using namespace std;
class Employee
 {
   public:
        Employee()
        {
            cout<<"Default Constructor Invoked"<<endl;
        }
         ~Employee()
        {
            cout<<"Default desConstructor Invoked"<<endl;
        }
};

int main()
{
    Employee e1; //creating an object of Employee

    return 0;
}
