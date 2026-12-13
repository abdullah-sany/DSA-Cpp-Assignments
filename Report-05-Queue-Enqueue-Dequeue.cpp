#include <iostream>
using namespace std;

int main() {
    int queue[100], front = -1, rear = -1, n, value;

    cout << "How many elements to insert? ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid number of elements." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (rear == 99) {
            cout << "Queue Overflow." << endl;
            break;
        }
        cout << "Enter value: ";
        cin >> value;
        if (front == -1) front = 0;
        queue[++rear] = value;
    }

    cout << "Queue: ";
    for (int i = front; i <= rear; i++) cout << queue[i] << " ";
    cout << endl;

    if (front == -1 || front > rear) {
        cout << "Queue Underflow." << endl;
    } else {
        cout << "Deleted element: " << queue[front++] << endl;
        if (front > rear) front = rear = -1;
    }

    cout << "Queue after deletion: ";
    if (front != -1)
        for (int i = front; i <= rear; i++) cout << queue[i] << " ";
    cout << endl;

    return 0;
}
