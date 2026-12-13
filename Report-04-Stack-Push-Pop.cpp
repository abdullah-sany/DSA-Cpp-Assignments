#include <iostream>
using namespace std;

int main() {
    int stack[100], top = -1, n, value;

    cout << "How many elements to push? ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid number of elements." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        if (top == 99) {
            cout << "Stack Overflow." << endl;
            break;
        }
        stack[++top] = value;
    }

    cout << "Stack (top to bottom): ";
    for (int i = top; i >= 0; i--) cout << stack[i] << " ";
    cout << endl;

    if (top == -1)
        cout << "Stack Underflow." << endl;
    else
        cout << "Popped element: " << stack[top--] << endl;

    cout << "Stack after pop: ";
    for (int i = top; i >= 0; i--) cout << stack[i] << " ";
    cout << endl;

    return 0;
}
