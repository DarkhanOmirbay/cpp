#include <iostream>

class Human {
    public:
        std::string name;
        std::string occupation;
        int age;

        void eat(){
            std::cout << "This person in eating";
        }
};

int main(){
    Human h1;
    h1.name="Darkhan";
    h1.occupation="Software Engineer";
    h1.age=20;

    std::cout << h1.name << "\n";
    std::cout << h1.occupation << "\n";
    std::cout << h1.age << "\n";
    h1.eat();
    return 0;
}