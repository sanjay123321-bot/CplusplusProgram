#include <iostream>
using namespace std;
float division(int x, int y)
{
   return (x/y);
}
int main ()
 {
   int i,j;
   cout<<"enter i and j value";
   cin>>i;
   cin>>j;

   float k = 0;
      k = division(i, j);
      cout << k << endl;
   return 0;

}
