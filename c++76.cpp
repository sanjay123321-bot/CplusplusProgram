#include <iostream>
using namespace std;
int main() {
// initialize an array without specifying the size
double numbers[] = {7, 5, 6, 12, 35, 27};
double sum = 0;
double count = 0;
double average;
cout << "The numbers are: ";
  for (int n : numbers) {
  cout << n << "  ";
//  calculate the sum
sum += n;
//sum=sum+n;
++count;
  }
// print the sum
cout << "\nTheir Sum = " << sum << endl;
// print the length of array
cout << "\nTheir count = " << count << endl;
// find the average
average = sum / count;
cout << "Their Average = " << average << endl;

  return 0;
}
