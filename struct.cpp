#include <iostream>

using namespace std;

struct student{
    string name;
    double gpa;
    bool enrolled = true; // default value true 
};

struct Car{
    string model;
    int year;
    string color;
};

void printCar(Car &car);
void paintCar(Car &car,string color);

int main(){
    student student1;
    student1.name = "Darkhan";
    student1.gpa = 3.28;
    // student1.enrolled = true;

    cout << student1.name << endl;
    cout << student1.gpa << endl;
    cout << student1.enrolled << endl;

    Car car1;
    Car car2;

    car1.model = "Mustang";
    car1.year=2023;
    car1.color = "red";

    car2.model = "Corvetted";
    car2.year = 2024;
    car2.color = "gold";

    cout << &car1 << "\n";
    cout << &car2 << "\n";
    paintCar(car1,"silver");
    paintCar(car2,"yellow");
    printCar(car1);
    printCar(car2);
    return 0;

}


void printCar(Car &car){
    cout << &car << "\n";
    cout << car.model << "\n";
    cout << car.year << "\n";
    cout << car.color << "\n";
}

void paintCar(Car &car,string color){
    car.color = color;
}