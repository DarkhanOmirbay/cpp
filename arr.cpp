#include <iostream>
#include <vector>


using namespace std;

int main(){
    
    string cars[] = {"Camry","Priora","BMW"};
    string names[3];

    names[0]="Darkhan";
    names[1]="Daryn";
    names[2]="Dastan";

    cout << cars[0] << endl;
    cout << cars[1] << endl;
    cout << cars[2] << endl;

    for (int i = 0;i<sizeof(names)/sizeof(names[0]);i++){
        cout << names[i] << endl;   
    }
    

    vector<string> colors= {"blue","red","yellow"}; // like list in python; vector of strings

    for (int j=0;j<colors.size();j++){
        cout << colors[j] << endl;  
    }

    return 0;




}