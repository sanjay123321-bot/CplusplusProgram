#include <iostream>
using namespace std;
int main()
{
    int rows ;
   cout<<"enter a number";
    cin>>rows;

    // first loop for printing rows
    for (int i = 1; i <=rows; i++) {

        // second loop for printing alphabets in each rows
        for (int j = 1; j <= i; j++)
         {
            if(i%2==0)
            {
                cout<<"*";
            }
            else
            {
                cout<<j;
            }

        }
        cout<<"\n";
    }
    return 0;
}
