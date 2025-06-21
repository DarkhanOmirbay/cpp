#include <iostream>

using namespace std;
void sort(int array[],int size);
int main(){

    int numbers[] = {10,2,8,3,5,9,7,4,6,1};
    int size = sizeof(numbers)/sizeof(int);
    sort(numbers,size);
    for(int num:numbers){
        cout << num << " ";
    }
    return 0;
}

void sort(int array[],int size){
    int temp;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(array[j] > array[j+1]){ // for asc use < , for desc >
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}

