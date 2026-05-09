#include <iostream>
using namespace std;
int main()
{
    int rows ;
    cout<<"enter a number: ";
    cin>>rows;

    // first loop for printing rows
    for (int i = 0; i <rows; i++) {

        // second loop for printing alphabets in each rows
        for (int j = 0; j <= i; j++)
         {

            printf("%c ", 'A' + j);
            cout<<"a"+j;

        }
        cout<<"\n";
    }
    return 0;
}
