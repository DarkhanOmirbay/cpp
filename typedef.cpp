#include <iostream>
#include <vector>

typedef std::vector<std::pair<std::string,int>> pairlist_t;

typedef std::string str_t;
// or using below
using number_t = int;

int main(){
    pairlist_t test;
    str_t name = "darkhan";

    number_t xx = 667;
    
    std::cout << name << std::endl;
    std::cout << xx << std::endl;
    return 0;
}