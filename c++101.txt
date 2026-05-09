#include <iostream>
using namespace std;
int main()
{
    int marks[5]; // integer array declaration
    int *ptr2[5]; // integer array of pointer declaration
    cout << "Enter five subject marks :" <<endl;
    for(int i=0;i<5;i++)
    {
        cin >> marks[i];
    }
    for(int i=0;i<5;i++)
    {
        ptr2[i]=&marks[i];
    }
    // printing the values of ptr1 array
    cout << "The values are" <<endl;
    for(int i=0;i<5;i++)
    {
        cout << *ptr2[i] <<endl;
    }
    return 0;
    }
