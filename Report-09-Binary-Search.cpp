#include <iostream>
using namespace std;

int main() {
    int arr[100], n, key;
    int low, high, mid, position = -1;

    cout << "Enter array size: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid array size." << endl;
        return 0;
    }

    cout << "Enter " << n << " elements in sorted order: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter value to search: ";
    cin >> key;

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (arr[mid] == key) {
            position = mid + 1;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (position != -1)
        cout << "Element found at position " << position << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
