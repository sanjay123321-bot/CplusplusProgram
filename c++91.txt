#include <iostream>
using namespace std;
void getarray(int arr[]);
int main()
{
   //int arr[5]={45,67,34,78,90};
   int arr[5],i;
   for(int i=0;i<5;i++)
    {   cout<<"enter a array value"<<endl;
        cin>>arr[i];
    }


  getarray(arr);

   return 0;
}
void getarray(int arr[])
{
    cout<<"Elements of array are : ";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<"\t";
    }
}