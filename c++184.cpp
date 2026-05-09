#include <iostream>
using namespace std;

class example1
{
    private:
    double numerator, denominator, arr[4] = {0.0, 0.0, 0.0, 0.0};
    int index;
    public:
    void accept()
    {
    cout << "Enter array index: ";
    cin >> index;

    try {

        // throw exception if array out of bounds
        if (index >= 4)
            throw "Error: Array out of bounds!";

        // not executed if array is out of bounds
        cout << "Enter numerator: ";
        cin >> numerator;

        cout << "Enter denominator: ";
        cin >> denominator;

        // throw exception if denominator is 0
        if (denominator == 0)
            throw 0;

        // not executed if denominator is 0
        arr[index] = numerator / denominator;
        cout << arr[index] << endl;
    }

    // catch "Array out of bounds" exception
    catch (const char* msg) {
        cout << msg << endl;
    }

    // catch "Divide by 0" exception
    catch (int num) {
        cout << "Error: Cannot divide by " << num << endl;
    }


    }
};
int main()
{
    example1 e1;
    e1.accept();
    return 0;
}
