// C program to illustrate the use of nested switch
#include <iostream>
using namespace std;

int main()
{

    int var1 = 2;
    int var2 = 1;

    // outer switch
    switch (var1)
    {
    case 0:
        cout << "Outer Switch Case 0\n";
        break;
    case 1:
    cout << "Outer Switch Case 1\n";
    break;
    case 2:
        cout << "Outer Switch Case 2\n";
        // inner switch
        switch (var2)
        {
        case 0:
            cout << "Inner Switch Case 0\n";
            break;
         case 1:
            cout << "Inner Switch Case 1\n";
            break;
            case 2:
            cout << "Inner Switch Case 2\n";
            break;
        }
        break;
    default:
        cout << "Default Case of Outer Loop";
        break;
    }

    return 0;
}
