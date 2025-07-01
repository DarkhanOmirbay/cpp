#include <iostream>

using namespace std;

struct student{
    string name;
    double gpa;
    bool enrolled = true; // default value true 
};

int main(){
    student student1;
    student1.name = "Darkhan";
    student1.gpa = 3.28;
    // student1.enrolled = true;

    cout << student1.name << endl;
    cout << student1.gpa << endl;
    cout << student1.enrolled << endl;
    return 0;

}