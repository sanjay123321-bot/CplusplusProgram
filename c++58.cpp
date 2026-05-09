#include <iostream>
using namespace std;

int main()
{
    int year;

    cout<<"enter a year you want to check leap year: ";
    cin>>year;

    if(year % 400 == 0 || (year % 4 == 0  && year % 100 != 0))
        cout << year << " is a Leap Year";

    //not leap year
    else
        cout << year << " is not a Leap Year";

    return 0;
}
