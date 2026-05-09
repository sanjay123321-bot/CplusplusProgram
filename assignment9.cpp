// ques 3 floyd triangle
#include <iostream>
using namespace std;
void floyd_triangle(int r)
{
	int count = 1;
    for (int i = 1; i <= r; i++)
	{
	  for (int j = 1; j <= i; j++)
		{
	    	cout << count << " ";
            count += 1;
		}
	   cout << "\n";
	}
}
int main()
{
	int r = 4;
	floyd_triangle(r);
	return 0;
}
