#include <iostream>
using namespace std;
int main()
{
    int *ptr1=new int(10);
    cout << "size of ptr1 : " <<sizeof(ptr1)<<endl;
   cout << "size of *ptr1 : " <<sizeof(*ptr1)<<endl;
   char *ptr2=new char('a');
   cout <<"size of ptr2 : " <<sizeof(ptr2)<<endl;
   cout <<"size of *ptr2 : "<<sizeof(*ptr2)<<endl;
   double *ptr3=new double(12.78);
    cout <<"size of ptr3 : " <<sizeof(ptr3)<<endl;
   cout <<"size of *ptr3 : "<<sizeof(*ptr3)<<endl;
    return 0;
}
