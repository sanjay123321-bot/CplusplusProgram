#include <iostream>
using namespace std;
int main()
 {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int b[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int c[3][3];

    int i, j;
//matrix print  a
cout<<"matrix a print"<<"\n";
    for(i=0;i<3;i++)
    {

        for (j=0;j<3;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
    //matrix print b
cout<<"matrix b print"<<"\n";
    for(i=0;i<3;i++)
    {

        for (j=0;j<3;j++)
        {
            cout<<b[i][j]<<" ";
        }
         cout<<"\n";
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    cout<<"Result of addition: \n";
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cout<<c[i][j]<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
