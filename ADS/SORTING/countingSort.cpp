#include <iostream>
#include <vector>

using namespace std;

void countingSort(vector<int>& arr,int min,int max){
    int len = arr.size();
    vector<int> count(max+1,0);

    for(int i =0;i<len;i++){
        count[arr[i]]++;
    }
    int j = 0;
    for(int i =0;i<=max;++i){
        while(count[i]>0){
            arr[j++] = i;
            count[i]--;
        }
    }
}
int main(){

    vector<int> arr = {0,3,5,2,4,5,2,3};

    countingSort(arr,0,5);

    for(int num:arr){
        cout << num << " ";
    }
    return 0;
}