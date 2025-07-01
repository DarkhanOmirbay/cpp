#include <iostream>

class Stove{
    private:
        int temperature = 0;
    public:

    int getTemperature(){
        return temperature;
    }
    void setTemperature(int temp){
        temperature=temp;
    }
    
};

int main(){
    Stove stove;
    // stove.temperature = 999;
    stove.setTemperature(999);
    std::cout << "temp is " << stove.getTemperature() << "\n";

    return 0;
}