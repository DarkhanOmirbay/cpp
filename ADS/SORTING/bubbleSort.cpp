#include <iostream>

using namespace std;

int main(){
    int digitals[10];
    cout << "Enter 10 digits for filling array: " << endl;

    for (int i=0;i<10;i++){
        cin >> digitals[i];
    }

    for(int i=0;i<10;i++){
        for(int j=0;j<9;j++){
            if(digitals[j] > digitals[j+1]){
                int b = digitals[j];  // here bubble sort
                digitals[j]=digitals[j+1];
                digitals[j+1]=b;
            }
        }
    }
    cout << "Array in sorted view: ";

    for (int i=0;i<10;i++){
        cout << digitals[i] <<" ";
    }

    // optimized bubble sort
    // for (int i = 0;i<10;i++){
    //     bool flag = true;
    //     for (int j=0;j<10-(i+1);j++){
    //         if (digitals[j]>digitals[j+1]){
    //             flag = false;
    //             swap(digitals[j],digitals[j+1]);
    //         }
    //     }
    //     if(flag){
    //         break;
    //     }
    // }
    system("pause");
    return 0;

}