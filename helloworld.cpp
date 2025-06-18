#include <iostream>

int main(){

    // this is comment 
    /*
    multi line comment
    qqq

    */
    std::cout << "hello world!" << std::endl;
    std::cout << "i like pizza" << std::endl;


    // integer
    int x;
    x=5;
    std::cout << x;
    //double 
    double gpa = 3.28;
    std::cout << gpa << "\n";

    // char single character
    char grade = 'A';
    std::cout << grade << std::endl;

    // boolean
    bool isStudent = true; // 1
    bool power = false; // 0
    std::cout<<isStudent<< std::endl;
    std::cout<<power<< std::endl;

    // string
    std::string name = "Darkhan";
    std::cout << name << std::endl;

    //const

    const double PI = 3.14159;
    double radius = 10;
    double circumference = 2*PI*radius;
    std::cout << circumference << std::endl;


    return 0;
}