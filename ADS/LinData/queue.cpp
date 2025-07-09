// FIFO = FIRST IN FIRST OUT LIKE IN REAL WORLD QUEUE
#include <iostream>
#include <queue>

using namespace std;


int main(){
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front: " << q.front() << endl; // 10

    q.pop(); // remove 10

    cout << "New front: " << q.front() << endl;

    while(!q.empty()){
        cout << q.front() << ' ';
        q.pop();
    }
    


    return 0;
}