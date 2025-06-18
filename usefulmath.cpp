#include <iostream>
#include <cmath>

using namespace std;

int main(){
    double x = 4.5;
    double y = 4;
    double z;

    // z = max(x,y); // std::max return max value
    // z = min(x,y);
    // z = pow(2,4); // it is like 2^4
    // z = sqrt(9); // tubir asty
    // z = abs(-667); // absolute value
    // z = round(3.95); // returns 4
    // z = ceil(x); // rounds value to nearest integer 4.5 to 5 , 3.1 to 4
    z = floor(x); // opposite to ceil, rounds to down 4.5 to 4
    cout << z ;


    return 0;
}