#include <iostream>
using namespace std;

int main() {
    int arr[100], n;

    cout << "Enter array size: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid array size." << endl;
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Array elements: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    return 0;
}
