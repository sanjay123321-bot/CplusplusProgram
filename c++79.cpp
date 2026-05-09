#include <iostream>
using namespace std;
void  printMin(int arr[5]);
int main()
{
   //int arr1[5] = { 30, 10, 20, 40, 1};
   int arr1[5];
    for (int i = 0; i < 5; i++)
        {
    cout<<"enter array value";
      cin>>arr1[i];
        }

        printMin(arr1);//passing array to function

}
void  printMin(int arr[5])
{
    int min = arr[0];
        for (int i = 0; i < 5; i++)
        {
            if (min > arr[i])
            {
                min = arr[i];
            }
        }
        cout<< "Minimum element is: "<< min <<"\n";
}
