#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    // setlocale(LC_ALL,"rus");

    int ans[20];
    int h = 0;
    int arr[20];
    int key;

    srand(time(NULL));

    for (int i=0;i<20;i++){
        arr[i] = 1 + rand()%20;

        cout << arr[i] << " ";

        if(i==9){
            cout << endl;
        }
    }

    cout << endl << endl << "Write key: "; cin >> key;
    
    for (int i = 0 ;i < 20;i++){
        if (arr[i]==key){  // LINEAR SEARCH !
            ans[h++] = i;
        }
    }

    if (h!=0){
        for (int i = 0; i < h;i++){
            cout << "Key " << key << " located in index " << ans[i] << endl;
        }
    }else{
        cout << "We did not found key " << key << " in array"; 
    }

    system("pause");
    return 0;
}