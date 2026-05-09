//nested if
#include <iostream>

using namespace std;

int main()
{


int age;
cout<<"enter a age"<<endl;
cin>>age;
if(age>0)
{
    if(age>=50)
    {
cout<<"old age"<<endl;
    }
    else if(age>=21)
    {
cout<<"young age"<<endl;
    }
    else if(age>=9)
    {
cout<<"tiny age"<<endl;
    }
    else
        {
        cout<<"chield age";
    }

}
else
{
    cout<<" age is negative"<<endl;
}

return 0;

}
