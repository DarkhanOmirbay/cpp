#include <iostream>

double getAvg(int arr[],int size);

int main(){
    int balance[5] = {1000,2,3,17,50};
    double avg;

    avg = getAvg(balance,5);

    std::cout << "Average value is " << avg << std::endl;
    

    return 0;
}

void myFunc(int *param){

}
// sized array
void myFunc2(int param[10]){

}

void myFunc3(int param[]){

}
double getAvg(int arr[],int size){
    int i,sum = 0;
    double avg;

    for(i = 0;i < size;i++){
        sum +=arr[i];
    }
    avg = double(sum) / size;
    return avg;

}