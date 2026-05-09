//10th class marksheet
#include <iostream>
using namespace std;
int main ()
{
       float math,computer,sst,phy,che,science,total,percentage;
       char name[20];
       cout<<"enter name";
       cin>>name;
       cout<<"Enter a math marks";
       cin>>math;
             cout<<"Enter a computer marks";
       cin>>computer;
              cout<<"Enter a physics marks";
       cin>>phy;
             cout<<"Enter a chemistry marks";
       cin>>che;
         cout<<"Enter a science marks";
       cin>>science;
         cout<<"Enter a sst marks";
       cin>>sst;
         total=math+computer+sst+phy+che+science;
         percentage=total/6;
         cout<<"total marks: "<<total<<endl;
         cout<<"percentage is: "<<percentage<<endl;
            if(percentage >=80 && percentage <=100)
            {
                cout<<"A grade";
            }
            else if (percentage>=60 && percentage<=79)
            {
                cout<<"B grade";
            }
            else if(percentage>=40 && percentage<=59)
            {
                cout<<"c grade";
            }
             else
            {
                cout<<"Fail";
            }

        return 0;


    }
