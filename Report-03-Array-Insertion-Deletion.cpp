#include <iostream>
using namespace std;

int main() {
    int arr[100], n, value, position;

    cout << "Enter array size: ";
    cin >> n;
    if (n < 1 || n >= 100) {
        cout << "Invalid array size." << endl;
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter value to insert: ";
    cin >> value;
    cout << "Enter position (1 to " << n + 1 << "): ";
    cin >> position;

    if (position < 1 || position > n + 1) {
        cout << "Invalid position." << endl;
        return 0;
    }

    for (int i = n; i >= position; i--)
        arr[i] = arr[i - 1];
    arr[position - 1] = value;
    n++;

    cout << "After insertion: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    cout << "Enter position to delete (1 to " << n << "): ";
    cin >> position;
    if (position < 1 || position > n) {
        cout << "Invalid position." << endl;
        return 0;
    }

    for (int i = position - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;

    cout << "After deletion: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
