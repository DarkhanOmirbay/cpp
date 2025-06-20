#include <iostream>
#include <vector>


using namespace std;

double getTotal(double arr[],int size);

int main(){
    
    string cars[] = {"Camry","Priora","BMW"};
    // for (dataType elementName: iterable dataset (elements)){}
    for(string car : cars) {
        cout << car << endl;
    }
    double prices[] = {49.99,15.05,75,9.99};
    int size = sizeof(prices)/sizeof(double);
    double total = getTotal(prices,size);
    cout << total << endl;
    return 0; 
}

double getTotal(double arr[],int size){
    double total = 0;
    for(int i=0;i<size;i++){
        total+=arr[i];
    }
    return total;
}

