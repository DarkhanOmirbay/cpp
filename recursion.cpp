#include <iostream>

void walk(int steps);
void walk2(int steps);
int factorial(int num);
int factorial2(int num);


int main(){
    walk2(100);
    std::cout << factorial(10) << "\n";
    std::cout << factorial2(3);
    return 0;
}
// iterative way 
void walk(int steps){
    for(int i = 0;i<steps;i++){
        std::cout << "You take a step!\n";
    }
}

// recursion way
void walk2(int steps){
    if (steps > 0){
        std::cout << "You take a step!\n";
        walk(steps-1);
    }
}

int factorial(int num){
    int result = 1;
    for(int i =1;i<=num;i++){
        result = result * i;
    }
    return result;
}
int factorial2(int num){
    if (num > 1){
        return num * factorial(num-1);
    }else{
        return 1;
    }
}