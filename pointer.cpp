#include <iostream>

using namespace std;

int main(){

    string name = "Darkhan";

    // & address-of operator
    // * dereference operator

    string *pName = &name;
    cout << pName << endl; // it shows memory address like 0x31fafffc80
    cout << *pName<< endl; // it shows value like "Darkhan"
    cout << *(&name)<< endl;
    return 0;
}
