#include <iostream>

namespace first{
    int x = 1;
}
namespace second {
    int y = 2;
}

int main(){
    using namespace second;
    int x = 0;

    std::cout << x << std::endl;

    std::cout << first::x << std::endl;

    std::cout << y << std::endl;

}