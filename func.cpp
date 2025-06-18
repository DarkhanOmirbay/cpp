#include <iostream>

using namespace std;

void hello(string x,int y);

int main(){
    string name = "Bob";
    int age = 667;
    hello(name,age);
    return 0;
}

void hello(string x,int y) { 
    cout << "Happy Birthday to " << x << "\n";
    cout << "You are " << y << " years old!\n";
}
