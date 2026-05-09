//Prime Number Program in C++ 13,17 ,7,11,3 etc
#include <iostream>
using namespace std;
int main()
{
  int n, i, m=0;
  cout << "Enter the Number to check Prime: ";
  cin >> n;
  m=n/2;
  for(i = 2; i <= m; i++)
  {
      if(n % i == 0)
      {
          cout<<"Number is not Prime."<<endl;
          break;
        
  }
  else{
 
      cout << "Number is Prime."<<endl;
      break;
  }
}
  return 0;
}
