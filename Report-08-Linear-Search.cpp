#include <iostream>
using namespace std;

int main() {
    int arr[100], n, key, position = -1;

    cout << "Enter array size: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid array size." << endl;
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter value to search: ";
    cin >> key;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            position = i + 1;
            break;
        }
    }

    if (position != -1)
        cout << "Element found at position " << position << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
