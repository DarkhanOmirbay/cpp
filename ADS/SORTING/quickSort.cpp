#include <iostream>
#include <vector>

using namespace std;

int partition(vector<int>& arr,int low,int high){
    int pivot = arr[high];
    int i = low-1; // -1

    for(int j = low;j<high;j++){
        if(arr[j]<pivot){
            i++; //0
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}
void quickSort(vector<int>& arr,int low,int high){
    if(low<high){
        int pi = partition(arr,low,high); // pi = pivot
        quickSort(arr,low,pi-1);
        quickSort(arr,pi+1,high);
    }

}
int main(){
    vector<int> arr = {8,3,5,4,7,6,1,2};
    // cout << arr.size();

    quickSort(arr,0,arr.size()-1);

    for(int num:arr){
        cout << num << " ";
    }
    cout << endl;

    return 0;
}