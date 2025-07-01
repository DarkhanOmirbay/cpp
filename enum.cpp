#include <iostream>

enum Day {monday=0,tuesday=1,wednesday=2,thursday=3,friday=4,saturday=5,sunday=6};

int main(){
    Day today = sunday;
    switch (today){

        case monday:
            std::cout << "It is monday\n";
            break;
        case tuesday:
            std::cout << "It is tuesday";
            break;
        case wednesday:
            std::cout<< "It is wednesday";
            break;
        case thursday:
            std::cout << "It is thursday";
            break;
        case friday:
            std::cout << "It is friday";
            break;
        case saturday:
            std::cout << "It is saturday";
            break;
        case sunday:
            std::cout<< "It is sunday";
            break;
    default:
        std::cout<<"Error!";
            
    }
    return 0;
}
