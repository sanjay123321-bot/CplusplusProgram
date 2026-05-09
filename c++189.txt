#include <iostream>
#include<string.h>
using namespace std;
/*int main()
{
string profile; // variable declaration
cout << "Enter your profile :" <<endl;
getline(cin,profile,' '); // implementing getline() function with a delimiting character.
cout<<"\nProfile is :"<<profile;
}
*/
int main()
{
char fruits[20]; // array declaration
cout<< "Enter your favorite fruit: ";
cin.getline(fruits, 20); // implementing getline() function
cout << "\nYour favorite fruit is :"<<fruits <<endl;
return 0;
}
