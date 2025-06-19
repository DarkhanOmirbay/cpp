#include <iostream>

using namespace std;

void hello(string x,int y);

double square(double x);

int main(){
    string name = "Bob";
    int age = 667;
    hello(name,age);
    
    double len = 5;
    cout << "Square of " << len << " is " << square(len);
    
    return 0;
}

void hello(string x,int y) { 
    cout << "Happy Birthday to " << x << "\n";
    cout << "You are " << y << " years old!\n";
}

double square(double x) {
    return x*x;
}