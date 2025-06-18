#include <iostream>

using namespace std;

int main(){
    // cout << "Hello,world!";
    for (int i=0;i<5;i++){
        cout << "Hello world! " << i << "\n";
    }
    // for (int j=1;j<=55;j+=2){
    //     cout << j << "\n";
    // }

    // while loop

    int num = 5;
    while(num <=10){
        cout << num << "\n";

        num++;
    }

    // do while loop
    int x = 15;
    do {
        cout<<x<<"\n";
        x++;
    }while(x<20);


    // infinite loop
    // for(;;){
    //     cout << "This loop will run forever.\n";

    // }

    // nesting of loop; inner loop

    for (int i=0;i<3;i++){
        for (int j=0;j<2;j++){
            cout << "i = " << i << " j = " << j << "\n";
        }
    }

    // break statement

    for (int i = 0; i<5;i++){
        if(i==2) break;

        cout << "hi" << endl;
    }
    // continue statement

    for (int j = 0; j < 5; j++) {

        if (j == 3) continue;

        cout << "hi " << j << endl;
    }
    return 0;

}