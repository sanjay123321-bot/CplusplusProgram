#include <iostream>
using namespace std;

int oneDigit(int num)
{

    return (num >= 0 && num < 10);
}

bool isPalUtil(int num, int* dupNum)
{
      if (oneDigit(num))
        return (num == (*dupNum) % 10);

    if (!isPalUtil(num / 10, dupNum))
        return false;

    *dupNum /= 10;

    return (num % 10 == (*dupNum) % 10);
}

int isPal(int num)
{

    // Check if num is negative,
    // make it positive
    if (num < 0)
        num = -num;

    int* dupNum = new int(num);

    return isPalUtil(num, dupNum);
}

// Driver code
int main()
{
    int n = 12321;
    isPal(n) ? cout << "Yes":
               cout << "No" << endl;

        return 0;
}
