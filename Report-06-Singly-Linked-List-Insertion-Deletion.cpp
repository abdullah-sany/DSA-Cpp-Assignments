#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    int n, value;

    cout << "How many nodes? ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid number of nodes." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;

        Node* newNode = new Node{value, nullptr};
        if (head == nullptr)
            head = tail = newNode;
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    cout << "Linked list: ";
    for (Node* current = head; current != nullptr; current = current->next)
        cout << current->data << " -> ";
    cout << "NULL" << endl;

    if (head != nullptr) {
        Node* temp = head;
        head = head->next;
        cout << "Deleted first node: " << temp->data << endl;
        delete temp;
    }

    cout << "After deletion: ";
    for (Node* current = head; current != nullptr; current = current->next)
        cout << current->data << " -> ";
    cout << "NULL" << endl;

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
