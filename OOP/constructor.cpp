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
    // constructor without params
    Student(){

    }
    Student(std::string name){
        this->name=name;
    }
};

int main(){
    Student s1("Darkhan",20,3.28);
    std::cout << s1.name << "\n";
    std::cout << s1.age << "\n";
    std::cout << s1.gpa << "\n";
    Student s2;
    std::cout << s2.name << "\n";
    std::cout << s2.age << "\n";
    std::cout << s2.gpa << "\n";
    Student s3("Darkhan");
    std::cout << s3.name << "\n";
    std::cout << s3.age << "\n";
    std::cout << s3.gpa << "\n";
  return 0;  
}

