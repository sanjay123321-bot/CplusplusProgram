#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;

     Node(int value) {
        data = value;
        next = nullptr;
    }
};


class LinkedList {
private:
    Node* head;

public:

    LinkedList() {
        head = nullptr;
    }


    void append(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }


    void display() {
        if (head == nullptr) {
            cout << "The list is empty!" << endl;
            return;
        }
        Node* temp = head;
        cout << "Linked list elements: ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};


int main() {
    LinkedList list;

    // Add nodes with data values 5, 10, 15, 20, 25
    list.append(5);
    list.append(10);
    list.append(15);
    list.append(20);
    list.append(25);


    list.display();

    return 0;
}
