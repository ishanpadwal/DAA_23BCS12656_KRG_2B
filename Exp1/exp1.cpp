#include <iostream>
using namespace std;
class Stack {
    int arr[5];
    int top;
public:
    Stack() { top = -1; }
    bool isEmpty() { return top == -1; }
    bool isFull() { return top == 4; }

    void push(int value) {
        if (isFull()) { cout << "Stack Full\n"; return; }
        arr[++top] = value;
    }

    void pop() {
        if (isEmpty()) { cout << "Stack Empty\n"; return; }
        top--;
    }

    int peek() {
        if (isEmpty()) { cout << "Stack Empty\n"; exit(1); }
        return arr[top];
    }
};
int main() {
    Stack s;
    s.push(10);
    s.push(20);
    cout << "Top: " << s.peek() << endl;
    s.pop();
    cout << "Top after pop: " << s.peek() << endl;
    return 0;
}
