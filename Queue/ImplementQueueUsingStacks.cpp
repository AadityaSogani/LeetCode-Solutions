#include <iostream>
#include <stack>
using namespace std;

class MyQueue {
private:
    stack<int> inputStack;
    stack<int> outputStack;

    void transfer() {
        if (outputStack.empty()) {
            while (!inputStack.empty()) {
                outputStack.push(inputStack.top());
                inputStack.pop();
            }
        }
    }

public:
    MyQueue() {
    }

    void push(int x) {
        inputStack.push(x);
    }

    int pop() {
        transfer();

        int front = outputStack.top();
        outputStack.pop();

        return front;
    }

    int peek() {
        transfer();
        return outputStack.top();
    }

    bool empty() {
        return inputStack.empty() && outputStack.empty();
    }
};

int main() {
    MyQueue myQueue;

    myQueue.push(1);
    myQueue.push(2);

    cout << "Front element: " << myQueue.peek() << endl;
    cout << "Removed element: " << myQueue.pop() << endl;
    cout << "Is queue empty? " << boolalpha << myQueue.empty() << endl;

    return 0;
}