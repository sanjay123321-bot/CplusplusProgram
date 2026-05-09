// class template specialization:
#include <iostream>
using namespace std;
template <class T>
class mycontainer
{
T element;
public:
mycontainer (char arg)
{element=arg;
}
char uppercase ()
{
if ((element>='a')&&(element<='z'))
element+='A'-'a';
return element;
}
};
int main () {


mycontainer<char> mychar ('a');
//cout << myint.increase() << endl;
cout << mychar.uppercase() << endl;
return 0;
}
