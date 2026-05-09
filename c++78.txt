#include <iostream>
using namespace std;
void printArray(int arr[6]);
int main()
{
        int arr1[6] = { 10, 20, 30, 40, 50,6 };

        printArray(arr1); //passing array to function

}
void printArray(int arr[6])
{
    cout << "Printing array elements:"<< endl;
    for (int i = 0; i < 6; i++)
    {
                   cout<<arr[i]<<"\n";
    }
}
