#include <iostream>
#include <vector>


using namespace std;

double getTotal(double arr[],int size);

int searchElement(int numbers[],int size,int myNum);

int main(){
    
    // string cars[] = {"Camry","Priora","BMW"};
    // // for (dataType elementName: iterable dataset (elements)){}
    // for(string car : cars) {
    //     cout << car << endl;
    // }
    // double prices[] = {49.99,15.05,75,9.99};
    // int size = sizeof(prices)/sizeof(double);
    // double total = getTotal(prices,size);
    // cout << total << endl;

    int numbers[] = {1,2,3,4,5,6,7,8,9,10};
    int size = sizeof(numbers)/sizeof(int);

    int myNum;
    int index;
    for(;;){
    cout << "Enter element to search for: " ;

    cin >> myNum;

    index = searchElement(numbers,size,myNum);
    if (index != -1){
        cout << "Index of element which you are searching is " << index << endl;
        cout << "Checking is index correct? " << numbers[index] << endl;
    }
    else {
        cout<< "We did not find your element" << endl;
    }
    }
  


    return 0; 
}

int searchElement(int numbers[],int size,int myNum) {
    for(int i = 0;i<size;i++){
        if (numbers[i]==myNum){
            return i;
        }
    }
    return -1;
}

double getTotal(double arr[],int size){
    double total = 0;
    for(int i=0;i<size;i++){
        total+=arr[i];
    }
    return total;
}

