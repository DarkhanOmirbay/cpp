#include <iostream>
#include <vector>


using namespace std;

int main(){
    
    string cars[] = {"Camry","Priora","BMW"};
    // for (dataType elementName: iterable dataset (elements)){}
    for(string car : cars) {
        cout << car << endl;
    }

    return 0; 
}