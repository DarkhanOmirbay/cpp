#include <iostream>

using namespace std;

class MyArray{
    private:
        int* data;
        int size;
    public:
        MyArray(int n) {
            size = n;
            data = new int[size];
            for(int i = 0 ; i < n ; i++){
                data[i] = 0;
            }
        }
        ~MyArray(){
            delete[] data;
        }
        int get(int index){
            if(index >= 0 && index < size){
                return data[index];
            }else{
                cout << "Index out of bounds\n";
                return -1;
            }
        }
        void set(int index,int value){
            if(index >=0 && index < size){
                data[index] = value;
            }else{
                cout << "Index out of bounds\n";
            }
        }
        int& operator[](int index){
            if(index<0 || index>=size){
                cout << "Index out of bounds\n";
                exit(-1);
            }
            return data[index];
        }
        int length(){
            return size;
        }
};

int main(){
    const int n = 10;
    int arr[n] = {1,2,3,4,5,6,7,8,9,10};
    for (int i = 0; i < n; i++){
        cout << arr[i] << " " << i << endl;
    }
    int sum = 0;
    
    for (int j = 0; j < n; j++){
        sum+=arr[j];    
    }
    cout << "sum = " << sum << endl;
    int avg = sum / n;
    cout << "avg = " << avg << endl;

    //reverse
    // last n-1 = i=0,
    for(int i = 0;i < n/2;i++){
        swap(arr[i],arr[n-1-i]);
    }
    for(int num : arr){
        cout << num << " ";
    }
    cout << endl;
        


    // bubble sort
    // [3 1 9 8 11 6]
    int arr2[6] = {3,1,9,8,11,6};
    for (int i = 6-1; i > 0; i--){
        for (int j = 0;j<i;j++){
                if(arr2[j]>arr2[j+1]){
                    int buff = arr2[j+1];
                    arr2[j+1] = arr2[j];
                    arr2[j] = buff; 
                }
                
            }
    }
    for (int num:arr2){
        cout << num << " ";
    }
    cout << endl;

    MyArray arr3(5);
    arr3.set(0, 10);
    arr3.set(1, 20);
    cout << arr3.get(0) << endl; // 10
    cout << arr3[1] << endl;     // 20

    arr3[2] = 30;
    cout << arr3[2] << endl;     // 30

    cout << "Size: " << arr3.length() << endl;
    return 0;
}