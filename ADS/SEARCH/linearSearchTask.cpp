#include <iostream>

using namespace std;

// В качестве домашнего задания создайте массив из 10 ячеек заполнив его случайными числами от 1 до 10 (включительно). Предложите пользователю с клавиатуры ввести ключ и выведите сколько раз ключ совпадал со значением ячеек в массиве, используя при подсчете линейный поиск.
int main(){

    int arr[10];
    int key;
    int counter = 0;

    srand(time(NULL));

    for (int i = 0; i < 10; i++){
        arr[i] = 1 + rand() % 20;

        cout << arr[i] << " ";

        if (i == 4) {
            cout << endl;
        }
    }

    cout << endl << endl << "Enter a key : "; cin >> key ;

    for (int i = 0; i< 10; i++){
        if(arr[i]== key){ // this is linear search 
            counter++;
        }
    }

    cout << "Key " << key << " -> " << counter << " times in array!";
    return 0;
}