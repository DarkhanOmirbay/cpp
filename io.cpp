#include <iostream>


int main(){

    std::string name;
    int age;
    std::string full_name;

    std::cout << "What is your name?: ";

    std::cin>> name;

    std::cout << "What's your age?: ";
    std::cin>>age;
   

    std::cout << "What is your full name?: ";
    std::getline(std::cin>>std::ws,full_name);

    std::cout << "Hello  " << name << "\n";
    std::cout << "You are " << age << " years old!" << "\n";
    std::cout << "Your full name is " << full_name;
}