#include <iostream>

using namespace std;

int main(){
    int age;

    cout << "Enter your age ?: " ;
    cin >> age;

    if(age >= 18) {
        cout << "Welcome to the site!" << endl;
    }
    else if(age <0){
        clog << "Error!"; // cerr
    }
    else if (age >=100){
        cout << "You are too old to this site!";
    }
    else {
        cout << "You are not old enough to enter!";
    }
}