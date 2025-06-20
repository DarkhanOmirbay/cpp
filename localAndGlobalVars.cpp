#include <iostream>


void printNum(int myNum);
void printGlobal();
int x = 667;

int myNum=3;//global var

int main(){

    int myNum=1; // local var of main func

    printNum(myNum);
    printGlobal();
    return 0;
}

void printNum(int myNum){
    std::cout<< myNum;
}

void printGlobal(){
    std::cout<< x;
}