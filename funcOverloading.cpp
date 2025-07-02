#include <iostream>


int max(int x,int y);
int max(int x,int y,int z);

// template <typename T>
// T max(T x, T y){
//     return x>y ? x :y;
// };

int main(){
    std::cout << max(5,6) << std::endl;
    std::cout << max(5,6,7) << std::endl;
    return 0;
}

int max(int x,int y){
    return x>y ? x :y;
}
int max(int x, int y, int z){
    return max(x,y) > z ? max(x,y) : z;
}
