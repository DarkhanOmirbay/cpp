#include <iostream>

class Animal{
    private:
        std::string name;
        int age;
    public:
    Animal(){

    }
    Animal(std::string name,int age){
        setName(name);
        setAge(age);
    }
    std::string getName(){
        return name;
    }
    void setName(std::string newName){
        this->name=newName;
    }
    int getAge(){
        return age;
    }
    void setAge(int newAge){
        this->age=newAge;
    }
    void eat(){
        std::cout << "The " << this->name << " is eating!\n";
    }

};

class Dog : public Animal{
    public:
        Dog(std::string name,int age):Animal(name,age){

        }
};


int main(){
    Dog dog("doog",18);
    std::cout<<dog.getName() << "\n";

    dog.eat();

    return 0;
}