#include <iostream>
#include <algorithm>
# define Z 30

using namespace std;

void displayArr(int arr[], int n ) {
   for( int i = 0; i < n; i++ ){
      cout << arr[ i ] << ", ";
   }
   cout << endl;
}

void deleteElement( int A[], int &n, int pos ){
   if ( pos >= n + 1 ) {
      cout << "Deletion not possible" << endl;
      return;
   }

   else
   {
      for ( int c = pos; c < n ; c++ ) {
         A[ c ] = A[ c + 1 ];
      }
      n = n - 1;
   }
}

int main() {
   int arr[ Z ] = {84, 56, 21, 32, 74, 96, 85, 41, 21, 94, 20, 37, 36, 75, 20};
   int n = 15;

   cout << "Given array elements: ";
   displayArr( arr, n);

   cout << "Delete from last position (position 15)" << endl;
   deleteElement( arr, n, 15 );
   cout << "Array after deleting last element: " << endl;
   displayArr( arr, n);

   cout << "Delete from first position (position 0)" << endl;
   deleteElement( arr, n, 0 );
   cout << "Array after deleting first element: " << endl;
   displayArr( arr, n);

  }
