#include <iostream>
using namespace std;
void Bubble_Sort(int[]);
int main ()
{
    int arr[10] = { 10, 9, 7, 101, 23, 44, 12, 78, 34, 23};
    Bubble_Sort(arr);
    return 0;
}
void Bubble_Sort(int a[]) //array a[] points to arr.
{
int i, j,temp;
    for(i = 0; i<10; i++)
    {
        for(j = i+1; j<10; j++)
        {
            if(a[j] < a[i])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    cout<<"Printing Sorted Element List ...\n";
    for(i = 0; i<10; i++)
    {
        cout<<a[i]<<"\n";
    }
}
