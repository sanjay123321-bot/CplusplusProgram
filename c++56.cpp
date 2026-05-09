// C++ program to find factorial of given number
#include <iostream>
using namespace std;
int factorial(int);

int factorial(int n)
{
    // single line to find factorial
    return (n == 1 || n == 0) ? 1 : n * factorial(n - 1);
}

// Driver Code
int main()
{
    int num ;
    cout<<"enter no ";
    cin>>num;
    cout << "Factorial of " << num << " is "<< factorial(num);
    return 0;
}
