#include <iostream>
void swap(std::string &x,std::string &y);
int main(){

    std::string name = "Darkhan";
    int age = 20;
    bool student = true;

    std::cout << &name << "\n";
    std::cout << &age << "\n";
    std::cout << &student << "\n";

    // swap 

    std::string x = "Kool-Aid";
    std::string y = "Water";

    // std::string temp;

    // temp = x;
    // x=y;
    // y=temp;

    swap(x,y);
    std::cout << "X: " << x << std::endl;
    std::cout << "Y: " << y << std::endl;
    return 0;
    
}
// void swap(std::string x,std::string y)

// Если мы хотим изменять значение то мы должны давать ссылку на обьект используя &
// без ссылки , функция просто принимает значение и создает копии , меняет значаение копии а оригнальную нет
void swap(std::string &x,std::string &y){ 
    std::string temp;
    temp = x;
    x=y;
    y=temp;
}

void test(const int age){
    age = 18; // it is does not work , bcz we set const age! for security:)
}