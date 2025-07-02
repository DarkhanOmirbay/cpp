#include <iostream>
#include <functional>

void hello(){
    std::cout << "Hello\n";
    return; // we can write return in void func
}

void work(){
    std::cout << "The void function has returned "
            " a void() !!! \n";
}

void test(){
    return work(); // void func can return a void function
}

void test2(){
    std::cout << "Void function can return void value\n";
    return (void)"Does not print!";
}

int add(int x,int y){
    return x+y;
}
int mul(int x, int y) {
     return x * y; }
int invoke(int x, int y, int (*f)(int,int)){
    return f(x,y);
}
int invoke2(int x,int y,std::function<int(int,int)> func){
    return func(x,y);
}

int main(){
    hello();
    test();
    test2();
    
    std::cout << invoke(1,1,&add) << "\n";
    std::cout << invoke(5,5,&mul);

    int k = invoke2(
        20,10,
        [](int x,int y) -> int {
            return x+y;
        }
    );
    std::cout << k;

    return 0 ;
}