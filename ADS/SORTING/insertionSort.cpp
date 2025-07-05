#include <iostream>

using namespace std;
int main(){

    int size = 10;
    int arr[size];

    cout << "Enter 10 values to fill array: " << endl;

    for (int i =0;i<size;i++){
        cin >> arr[i];
    }

    // insertion sort
    for (int i=1;i<size;i++){
        for (int j=i; j>0 && arr[j-1]>arr[j];j--){
            int b = arr[j];
            arr[j] = arr[j-1];
            arr[j-1] = b;
        }
    }
    //[5, 2, 4, 6, 1, 3] size 5 
    // i = 1 j = 1 arr[1] = 5 arr[0] = 2
    // [5, 2, 4, 6, 1, 3 , 5, 2, 4, 6, 1] size 10



    cout << "Sorted array: " << endl;
    for (int i =0;i<size;i++){
        cout << arr[i] << " ";
    }
    return 0;
}