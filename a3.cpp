#include <iostream>
using namespace std;

#define MAX 5

class Queue {
private:
    int front, rear;
    int queue[MAX];

public:

    Queue() {
        front = -1;
        rear = -1;
    }


    void enqueue(int element) {
        if (rear == MAX - 1) {
            cout << "Queue is full!" << endl;
        } else {
            if (front == -1) {
                front = 0;
            }
            rear++;
            queue[rear] = element;
            //cout << "Inserted " << element << " into the queue." << endl;
        }
    }


    void display() {
        if (front == -1) {
            cout << "Queue is empty!" << endl;
        } else {
            cout << "Elements in the queue: ";
            for (int i = front; i <= rear; i++) {
                cout << queue[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;
    //int elements[] = {5, 6, 8, 10, 23};

    int size = 5;

    int elements[size];


    for (int i = 0; i < size; i++) {
        cout << "Enter a number: ";
        cin >> elements[i];
    }





    for (int i = 0; i < 5; i++) {
        q.enqueue(elements[i]);
    }


    q.display();

    return 0;
}
