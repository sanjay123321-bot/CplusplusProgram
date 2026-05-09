//MARKSHEET nested if
#include <iostream>
using namespace std;
int main()
{
    int phy,chem,maths,eng,sst,total,percentage;
    cout<<"enter english marks: ";
    cin>>eng;
    if(eng>=0 && eng<=100)
    {
        cout<<"enter physics marks: ";
        cin>>phy;
        if(phy>=0 && phy<=100)
        {
            cout<<"enter chemistry marks: ";
            cin>>chem;
            if(chem>=0 && chem<=100)
            {
                cout<<"enter maths marks: ";
                cout<<maths;
                if(maths>=0 && maths<=100)
                {
                    cout<<"enter social science marks: ";
                    cin>>sst;
                    if(sst>=0 && sst<=100)
                    {
                        cout<<"Marks Entered!";

                        total=eng+phy+chem+maths+sst;
                        percentage=total/5;
                        cout<<"total marks: "<<total<<endl;
                       cout<<"percentage is: "<<percentage<<endl;
                        if(percentage>=80 && percentage<=100)
                        {
                            cout<<"grade A";
                        }
                        else if(percentage>=60 && percentage<80)
                        {
                            cout<<"grade B";
                        }
                        else if(percentage>=50 && percentage<60)
                        {
                            cout<<"grade C";
                        }
                        else if(percentage>=40 && percentage<50)
                        {
                            cout<<"grade D";
                        }
                        else
                        {
                            cout<<"fail";
                        }
                    }
                    else
                    {
                        cout<<"wrong input sst marks";
                    }
                }
                else
                {
                    cout<<"wrong input math marks";
                }
            }
            else
            {
                cout<<"wrong input chemistry marks";
            }
        }
        else
        {
          cout<<"wrong input physics marks";
        }
    }
    else
    {
        cout<<"wrong input english marks";
    }
    return 0;
}
