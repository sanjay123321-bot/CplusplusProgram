//month program using function
#include <iostream>
using namespace std;
void displaymonth();
int main()
{
        displaymonth();
    return 0;
}
void displaymonth()
{
int month;
       cout<<"Enter a month no";
       cin>>month;
            if(month==1)
            {
                cout<<"jan";
            }
            else if(month==2)
            {
                cout<<"Feb";
            }
            else if (month==3)
            {
                cout<<"march";
            }
            else if(month==4)
            {
                cout<<"april";
            }
            else if (month==5)
            {
                cout<<"may";
            }
            else if(month==6)
            {
                cout<<"june";
            }
            else if (month==7)
            {
                cout<<"july";
            }
            else if(month==8)
            {
                cout<<"aug";
            }
            else if (month==9)
            {
                cout<<"sep";
            }
            else if(month==10)
            {
                cout<<"oct";
            }
            else if (month==11)
            {
                cout<<"nov";
            }
            else if(month==12)
            {
                cout<<"dec";
            }
            else
            {
                cout<<"invalid month";
            }

}
