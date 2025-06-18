#include <iostream>

int main() {
    std::string name;
    // string.at() string.insert() find() erase()
    std::cout << "Enter your name?: ";
    std::getline(std::cin,name);
    if(name.length() > 12) {
        std::cout << "test i am lazy to write smth , name is "<< name << std::endl;
        name.clear();
        std::cout << "name cleared " << name;
    }
    else if (name.empty()){
        std::cout << "empty!";
    }
    else{
        std::cout << "good! " << name << std::endl;
        name.append("@gmail.com");
        std::cout << name;
    }
    return 0;
}