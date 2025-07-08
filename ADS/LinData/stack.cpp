#include <iostream>
#include <stack>

using namespace std;

class MyStack{
    private:
        int* data;
        int capacity;
        int topIndex;
    public:
    MyStack(int size){
        capacity = size;
        data = new int(capacity);
        topIndex = -1;
    }
    ~MyStack(){
        delete[] data;
    }
    void push(int value){
        if(topIndex>= capacity-1){
            cout << "Stack overflow";
            return;
        }
        topIndex++;
        data[topIndex] = value;
    }
    void pop(){
        if(empty()){
            cout << "Stack is empty,nothing to delete!\n";
            return;
        }
        topIndex--;
    }
    int top(){
        if(empty()){
            cout << "Stack is empty!\n";
            return -1;
        }
        return data[topIndex];
    }
    bool empty(){
        return topIndex == -1;
    }
    int size(){
        return topIndex+1;
    }
    };

int main() {
    // Тест стека
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.top() << endl; // 30
    s.pop();
    cout << s.top() << endl; // 20
    while (!s.empty()) {
        cout << s.top() << endl;
        s.pop();
    }

    // Проверка скобок
    stack<char> ps;
    string input;
    cout << "Enter parentheses to check: ";
    cin >> input;

    for (int i = 0; i < input.length(); i++) {
        if (input[i] == '(') {
            ps.push(input[i]);
        }
        if (input[i] == ')') {
            if (ps.empty()) {
                cout << "Incorrect parentheses\n";
                return 0;
            } else {
                ps.pop();
            }
        }
    }

    if (ps.empty()) {
        cout << "Everything is correct!\n";
    } else {
        cout << "Incorrect parentheses\n";
    }

    MyStack mystack(5);
    mystack.push(667);
    cout << mystack.top() << endl;


    return 0;
}
