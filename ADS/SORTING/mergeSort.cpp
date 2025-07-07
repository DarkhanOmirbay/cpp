#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
// делим до [8] [3]   [5] [4]     [7] [6]   [1] [2]


void merge(vector<int>& arr,int left,int mid,int right){
    int n1 = mid - left +1; // 4
    int n2 = right-mid; // 4

    vector<int> L(n1),R(n2);

    for (int i = 0;i<n1;i++){
        L[i] = arr[left+i];
    }
    for(int j=0;j<n2;j++){
        R[j] = arr[mid+1+j];
    }

    int i=0,j=0,k=left;
    while(i<n1 && j < n2){
        if(L[i]<= R[j]){
            arr[k] = L[i];
            i++;
        }else{
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while(i<n1){
        arr[k] = L[i];
        i++;k++;
    }
    while(j <n2){
        arr[k] = R[j];
        j++;k++;
    }
}

void mergeSort(vector<int>& arr,int left,int right){
    if(left<right){
        int mid = left + (right-left)/2; // 0 7 3

        mergeSort(arr,left,mid); // 0 3
        mergeSort(arr,mid+1,right); 4 7
        
        merge(arr,left,mid,right); // 0 3 7
    }
}

int main(){
    vector<int> arr = {8, 3, 5, 4, 7, 6, 1, 2};

    mergeSort(arr,0,arr.size()-1);

    for (int num : arr){
        cout << num << " ";
    }
    cout << endl;

    return 0;
}