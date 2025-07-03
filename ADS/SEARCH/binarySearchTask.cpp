#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    const int size = 10;
    int arr[size];
    int key;

    cout << "Fill array: " << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    sort(arr, arr + size);

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nEnter key to find: ";
    cin >> key;

    int l = 0, r = size - 1, mid;
    bool flag = false;

    while (l <= r && !flag) {
        mid = (l + r) / 2;

        if (arr[mid] == key) {
            flag = true;
            break;
        } else if (arr[mid] > key) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    if (flag)
        cout << "Index is " << mid << endl;
    else
        cout << "We did not find index!" << endl;

    system("pause");
    return 0;
}
