#include <iostream>
using namespace std;
int main()
{
    int i, j,row;

    cout<<"enter a row ";
    cin>>row;
    char character = 'A';

      for (i = 1; i < row; i++)
    {
        for (j = 1; j <= i; j++)
        {
         cout<<character<<" ";

            character++;
        }
       cout<<"\n";
    }
    return 0;
}
