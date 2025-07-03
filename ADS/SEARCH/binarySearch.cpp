#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    int size = 10;
    int arr[size];
    int key;

    cout << "Enter 10 numbers: " << endl;

    for (int i = 0; i < size; i++){
        cin >> arr[i];
    }

    sort(arr, arr + size);

    cout << "\nEnter the key to search: ";
    cin >> key;

    bool found = false;
    int l = 0, r = size - 1, mid;
    // below binary search
    while (l <= r && !found) {
        mid = (l + r) / 2;

        if (arr[mid] == key) found = true;
        else if (arr[mid] > key) r = mid - 1;
        else l = mid + 1;
    } 

    if (found)
        cout << "Index of element " << key << " is: " << mid << endl;
    else
        cout << "Element not found." << endl;

    system("pause");
    return 0;
}
