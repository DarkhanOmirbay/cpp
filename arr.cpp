#include <iostream>
#include <vector>


using namespace std;

int main(){
    
    // string cars[] = {"Camry","Priora","BMW"};
    // string names[3];

    // names[0]="Darkhan";
    // names[1]="Daryn";
    // names[2]="Dastan";

    // cout << cars[0] << endl;
    // cout << cars[1] << endl;
    // cout << cars[2] << endl;

    // for (int i = 0;i<sizeof(names)/sizeof(names[0]);i++){
    //     cout << names[i] << endl;   
    // }
    

    // vector<string> colors= {"blue","red","yellow"}; // like list in python; vector of strings

    // for (int j=0;j<colors.size();j++){
    //     cout << colors[j] << endl;  
    // }

    // fill() function fill(begin,end,value)

    const int SIZE = 100;
    string foods[SIZE];

    fill(foods,foods+(SIZE/2),"pizza");
    fill(foods+(SIZE/2),foods+SIZE,"hamburger");
    for(string food : foods){
        cout<< food << endl;
    }

    string cars[5];
    int size = sizeof(cars) / sizeof(cars[0]);
    for (int i=0;i<size;i++){
        cout << "Enter a car you like #"<<i+1<<": ";
        getline(cin,cars[i]);
    }
    cout << "You like the following car:\n";
    for(string car : cars){
        cout << car << endl;
    }
    // creating array with 10 size filled by 0
    int arraySize = 10;
    float table [arraySize] = {0};
    for(float f:table){
        cout << f << " ";
    }
    return 0; 
}