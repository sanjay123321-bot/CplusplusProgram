// C++ program to print the season
// name based on the month number
#include <iostream>
using namespace std;

int main() {

   int M;
   cout<<"enter month number: \n";
   cin>>M;
    switch (M)
    {
        case 12:
        case 1:
        case 2:
            cout << ("\nWINTER");
            break;
        case 3:
        case 4:
        case 5:
            cout << ("\nSPRING");
            break;
        case 6:
        case 7:
        case 8:
            cout << ("\nSUMMER");
            break;
        case 9:
        case 10:
        case 11:
            cout << ("\nAUTUMN");
            break;
        default:

             cout << ("\nInvalid Month number");
            break;
    }

    return 0;
}
