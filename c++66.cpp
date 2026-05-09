//Fibonnaci series using recursion in C++
#include <iostream>
using namespace std;
int fib(int);

int main() {
   int x , i=0;
   cout << "Enter the number of terms of series : ";
   cin >> x;
   cout << "\nFibonnaci Series : ";
   while(i < x)
    {
      cout << " " << fib(i);
      i++;
   }
   return 0;
}
int fib(int x)
{
   if((x==1)||(x==0))
    {
      return(x);
   }
   else
        {
      return(fib(x-1)+fib(x-2));
   }
}
