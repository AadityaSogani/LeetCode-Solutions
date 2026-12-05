#include <iostream>
#include <queue>
using namespace std;

class MyStack {
private:
    queue<int> q1;
    queue<int> q2;

public:
    MyStack() {
    }

    void push(int x) {
        q2.push(x);

        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);
    }

    int pop() {
        int topElement = q1.front();
        q1.pop();

        return topElement;
    }

    int top() {
        return q1.front();
    }

    bool empty() {
        return q1.empty();
    }
};

int main() {
    MyStack myStack;

    myStack.push(1);
    myStack.push(2);

    cout << "Top element: " << myStack.top() << endl;
    cout << "Removed element: " << myStack.pop() << endl;
    cout << "Is stack empty? " << boolalpha << myStack.empty() << endl;

    return 0;
}