#include <iostream>

using namespace std;

funcWithoutType(){
    return 42; // int 
}

int main(){
    cout << "Hello guys!" << endl;

    goto skip;

    cout << "Skipped text!";

    skip:
    cout << "Hello again!" << endl;

    cout << funcWithoutType();
    return 0;
}