#include <iostream>


class Student{
    public:
        std::string name;
        int age;
        double gpa;

    Student(std::string name,int age,double gpa){
        this->name=name;
        this->age=age;
        this->gpa=gpa;
    }
};

int main(){
    Student s1("Darkhan",20,3.28);
    std::cout << s1.name << "\n";
    std::cout << s1.age << "\n";
    std::cout << s1.gpa << "\n";
  return 0;  
}

