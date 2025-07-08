#include <iostream>
#include <vector>
using namespace std;

// Функция для восстановления свойства кучи
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;       // Предполагаем, что корень — наибольший
    int left = 2 * i + 1;  // левый потомок
    int right = 2 * i + 2; // правый потомок

    // Если левый больше
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // Если правый больше
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // Если наибольший не корень
    if (largest != i) {
        swap(arr[i], arr[largest]);      // меняем местами
        heapify(arr, n, largest);        // рекурсивно heapify на поддереве
    }
}

// Главная функция сортировки кучей
void heapSort(vector<int>& arr) {
    int n = arr.size(); // 8

    // 1. Построить max-heap (снизу вверх)
    for (int i = n / 2 - 1; i >= 0; i--) // 3 
        heapify(arr, n, i); // 8 3

    // 2. Один за другим извлекаем элементы из кучи
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);        // перемещаем текущий корень в конец
        heapify(arr, i, 0);          // восстанавливаем кучу на уменьшенной длине
    }
}

// Тест
int main() {
    vector<int> arr = {8, 3, 5, 4, 7, 6, 1, 2};

    heapSort(arr);

    for (int num : arr)
        cout << num << " ";
    cout << endl;

    return 0;
}
